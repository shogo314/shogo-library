#pragma once

/**
 * @file sliding-window-aggregation.hpp
 * @brief Sliding Window Aggregation (モノイドを乗せたキューと両端キュー) とスライド最小値
 */

#include <cassert>
#include <deque>
#include <functional>
#include <utility>
#include <vector>

#include "../algebra/monoid.hpp"

/**
 * @brief Sliding Window Aggregation (モノイドを乗せたキュー)
 *
 * 末尾への追加、先頭の削除、全体の積を償却 O(1) で行う。モノイドは可換でなくてもよい
 * 例:
 * FoldQueue<monoid::Reverse<monoid::Composite<mint>>> swag;  // 先頭から順に適用
 * swag.push(f); swag.pop(); swag.fold();
 *
 * @tparam M モノイド (algebra/monoid.hpp)
 */
template <typename M>
class FoldQueue {
   public:
    using S = typename M::S;

   private:
    M m;
    // キューの前半をスタック front_vals (末尾がキューの先頭) で、後半を back_vals (末尾がキューの末尾) で持つ
    std::vector<S> front_vals, front_fold;  // front_fold[i] は front_vals[i], front_vals[i - 1], ..., front_vals[0] の積
    std::vector<S> back_vals;
    S back_fold;  // back_vals の先頭からの積

    S op(const S& x, const S& y) const { return m.op(x, y); }
    S e() const { return m.e(); }

   public:
    explicit FoldQueue(M m = M()) : m(std::move(m)), back_fold(this->m.e()) {}

    /**
     * @brief 要素数
     */
    long long size() const { return front_vals.size() + back_vals.size(); }
    bool empty() const { return size() == 0; }

    /**
     * @brief 末尾に x を追加する O(1)
     */
    void push(const S& x) {
        back_vals.push_back(x);
        back_fold = op(back_fold, x);
    }
    /**
     * @brief 先頭の要素を削除する 償却 O(1)
     */
    void pop() {
        assert(!empty());
        if (front_vals.empty()) {
            // 後半をすべて前半へ移す
            while (!back_vals.empty()) {
                S x = std::move(back_vals.back());
                back_vals.pop_back();
                front_fold.push_back(front_vals.empty() ? x : op(x, front_fold.back()));
                front_vals.push_back(std::move(x));
            }
            back_fold = e();
        }
        front_vals.pop_back();
        front_fold.pop_back();
    }
    /**
     * @brief 先頭の要素 O(1)
     */
    const S& front() const {
        assert(!empty());
        return front_vals.empty() ? back_vals.front() : front_vals.back();
    }
    /**
     * @brief 先頭から末尾までの積 (空なら単位元) O(1)
     */
    S fold() const {
        if (front_vals.empty()) return back_fold;
        return op(front_fold.back(), back_fold);
    }
    /**
     * @brief すべての要素を削除する
     */
    void clear() {
        front_vals.clear();
        front_fold.clear();
        back_vals.clear();
        back_fold = e();
    }
};

template <typename M>
FoldQueue(M) -> FoldQueue<M>;

/**
 * @brief モノイドを乗せた両端キュー
 *
 * 先頭と末尾への追加・削除、全体の積を償却 O(1) で行う。モノイドは可換でなくてもよい
 * 前半と後半を 2 つのスタックで持ち、空の側から取り出すときは、もう一方を半分に分けて作り直す
 * 例:
 * FoldDeque<monoid::Reverse<monoid::Composite<mint>>> dq;  // 先頭から順に適用
 * dq.push_front(f); dq.push_back(g); dq.pop_front(); dq.fold();
 *
 * @tparam M モノイド (algebra/monoid.hpp)
 */
template <typename M>
class FoldDeque {
   public:
    using S = typename M::S;

   private:
    M m;
    // front_vals は末尾が両端キューの先頭、back_vals は末尾が両端キューの末尾
    // front_fold[i] は front_vals[i], front_vals[i - 1], ..., front_vals[0] の積、back_fold[i] は back_vals[0], ..., back_vals[i] の積
    std::vector<S> front_vals, front_fold, back_vals, back_fold;

    S op(const S& x, const S& y) const { return m.op(x, y); }
    void push_front_stack(const S& x) {
        front_fold.push_back(front_vals.empty() ? x : op(x, front_fold.back()));
        front_vals.push_back(x);
    }
    void push_back_stack(const S& x) {
        back_fold.push_back(back_vals.empty() ? x : op(back_fold.back(), x));
        back_vals.push_back(x);
    }
    // 両端キューの順に並べた列 v の先頭 k 個を前半、残りを後半にする
    void rebuild(const std::vector<S>& v, size_t k) {
        front_vals.clear(), front_fold.clear(), back_vals.clear(), back_fold.clear();
        for (size_t i = k; i-- > 0;) push_front_stack(v[i]);
        for (size_t i = k; i < v.size(); i++) push_back_stack(v[i]);
    }
    std::vector<S> to_vector() const {
        std::vector<S> v(front_vals.rbegin(), front_vals.rend());
        v.insert(v.end(), back_vals.begin(), back_vals.end());
        return v;
    }

   public:
    explicit FoldDeque(M m = M()) : m(std::move(m)) {}
    /**
     * @brief 要素数
     */
    long long size() const { return front_vals.size() + back_vals.size(); }
    bool empty() const { return size() == 0; }
    /**
     * @brief 先頭に x を追加する O(1)
     */
    void push_front(const S& x) { push_front_stack(x); }
    /**
     * @brief 末尾に x を追加する O(1)
     */
    void push_back(const S& x) { push_back_stack(x); }
    /**
     * @brief 先頭の要素を削除する 償却 O(1)
     */
    void pop_front() {
        assert(!empty());
        if (front_vals.empty()) {
            auto v = to_vector();
            rebuild(v, (v.size() + 1) / 2);
        }
        front_vals.pop_back(), front_fold.pop_back();
    }
    /**
     * @brief 末尾の要素を削除する 償却 O(1)
     */
    void pop_back() {
        assert(!empty());
        if (back_vals.empty()) {
            auto v = to_vector();
            rebuild(v, v.size() / 2);
        }
        back_vals.pop_back(), back_fold.pop_back();
    }
    /**
     * @brief 先頭の要素 O(1)
     */
    const S& front() const {
        assert(!empty());
        return front_vals.empty() ? back_vals.front() : front_vals.back();
    }
    /**
     * @brief 末尾の要素 O(1)
     */
    const S& back() const {
        assert(!empty());
        return back_vals.empty() ? front_vals.front() : back_vals.back();
    }
    /**
     * @brief 先頭から末尾までの積 (空なら単位元) O(1)
     */
    S fold() const {
        if (front_vals.empty()) return back_vals.empty() ? m.e() : back_fold.back();
        if (back_vals.empty()) return front_fold.back();
        return op(front_fold.back(), back_fold.back());
    }
    /**
     * @brief すべての要素を削除する
     */
    void clear() { front_vals.clear(), front_fold.clear(), back_vals.clear(), back_fold.clear(); }
};

template <typename M>
FoldDeque(M) -> FoldDeque<M>;

/**
 * @brief 長さ k の各区間 [i, i + k) の最小値を並べたもの (長さ n - k + 1) O(n)
 *
 * 単調な deque を使う
 * @param comp 大小の比較。std::greater<T>() を渡すと最大値になる
 */
template <typename T, typename Compare = std::less<T>>
std::vector<T> sliding_window_min(const std::vector<T>& a, long long k, Compare comp = Compare()) {
    long long n = a.size();
    assert(1 <= k && k <= n);
    std::vector<T> res;
    res.reserve(n - k + 1);
    // 窓の中で、後ろにそれ以下の値がない添字を、値の昇順に持つ
    std::deque<long long> dq;
    for (long long i = 0; i < n; i++) {
        while (!dq.empty() && !comp(a[dq.back()], a[i])) dq.pop_back();
        dq.push_back(i);
        if (dq.front() <= i - k) dq.pop_front();
        if (i >= k - 1) res.push_back(a[dq.front()]);
    }
    return res;
}

/**
 * @brief 長さ k の各区間 [i, i + k) の最大値を並べたもの (長さ n - k + 1) O(n)
 */
template <typename T>
std::vector<T> sliding_window_max(const std::vector<T>& a, long long k) {
    return sliding_window_min(a, k, std::greater<T>());
}
