---
title: 区間集約付き永続動的列
documentation_of: //src/data_structures/persistent-fold-dynamic-sequence.hpp
---

任意の位置への挿入・削除、区間の切り出し・反転、列の連結ができる永続列です。[モノイド](../algebra/monoid.hpp) による区間集約ができ、[作用素付きモノイド](../algebra/acted-monoid.hpp) を渡すと区間作用も使えます。

~~~cpp
using Seq = PersistentFoldDynamicSequence<acted_monoid::AddSum<long long>>;
Seq a(std::vector<long long>{1, 2, 3, 4});
auto b = a.act(1, 3, 10);            // [1, 12, 13, 4]
auto c = b.slice(1, 3).concat(a);      // [12, 13, 1, 2, 3, 4]
auto d = c.insert(2, 9).erase(0);      // [13, 9, 1, 2, 3, 4]
long long sum = d.fold(0, 3);          // 23
~~~

添字は 0 始まりで区間は半開区間です。`fold` は要素を左から順に集約し、空区間では単位元を返します。更新操作は元の版を保持し、結果を新しい版として返します。

`max_right` と `min_left` には、単位元で真になり、区間を広げるにつれて真から偽にだけ変化する述語を渡します。たとえば値がすべて非負なら、`d.max_right(l, [](long long sum) { return sum <= 100; })` で、区間和が 100 以下に収まる右端を求められます。

作用の `mapping` は `mapping(f, x)` または `mapping(f, x, sz)` の形で指定します。挿入・削除や連結で位置が変わるため、絶対位置を使う `mapping(f, x, l, r)` は使えません。

`concat` の両辺には、同じ演算・単位元・作用を使っている列を渡します。モノイドが状態を持つ場合は、その状態も演算が一致するように揃えてください。空の列と連結した結果は、もう一方の版を共有します。挿入・連結後の要素数は `long long` の範囲内とします。

AVL 木の葉に要素を持ち、内部ノードには部分木の順方向・逆方向の集約値を持ちます。区間作用と反転は遅延伝搬し、読み取りは新しいノードを確保せずに行います。変更に関係しない部分木は版の間で共有し、参照がなくなったノードは解放します。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `PersistentFoldDynamicSequence(m = M())` | 空の列 | $O(1)$ |
| `PersistentFoldDynamicSequence(v, m = M())` | `std::vector<S>` から構築 | $O(n)$ |
| `size()` / `empty()` | 要素数 / 空か | $O(1)$ |
| `get(k)` / `d[k]` | `k` 番目の要素 | $O(\log(n+1))$ |
| `front()` / `back()` | 先頭・末尾の要素 | $O(\log(n+1))$ |
| `set(k, x)` | `k` 番目を `x` にした版 | $O(\log(n+1))$ |
| `insert(k, x)` | `k` 番目の手前に挿入した版。末尾には `k = size()` で挿入 | $O(\log(n+2))$ |
| `erase(k)` | `k` 番目を削除した版 | $O(\log(n+1))$ |
| `push_front(x)` / `push_back(x)` | 先頭・末尾に挿入した版 | $O(\log(n+2))$ |
| `pop_front()` / `pop_back()` | 先頭・末尾を削除した版 | $O(\log(n+1))$ |
| `slice(l, r)` | 区間 $[l, r)$ を取り出した版 | $O(\log(n+2))$ |
| `split(k)` | 先頭 `k` 要素と残りを `Split {left, right}` で返す。$0 \le k \le n$ | $O(\log(n+2))$ |
| `reverse(l, r)` | 区間 $[l, r)$ の順序を反転した版 | $O(\log(n+2))$ |
| `concat(other)` | 末尾に `other` を連結した版 | $O(1+\lvert h_1-h_2\rvert)$ |
| `fold(l, r)` | 区間 $[l, r)$ の集約 | $O(\log(n+2))$ |
| `fold()` | 全体の集約 | $O(1)$ |
| `max_right(l, pred)` | `pred(fold(l, r))` が真になる最大の `r` | $O(\log(n+2))$ |
| `min_left(r, pred)` | `pred(fold(l, r))` が真になる最小の `l` | $O(\log(n+2))$ |
| `act(k, x)` | 通常のモノイドでは `k` 番目を `op(get(k), x)` に更新した版。作用素付きなら `act(k, k + 1, x)` と同じ | $O(\log(n+2))$ |
| `act(l, r, f)` | 区間 $[l, r)$ に `f` を作用させた版。作用素付きモノイドで使用可能 | $O(\log(n+2))$ |
| `to_vector()` | 全要素を先頭から順に並べた列 | $O(n+1)$ |

計算量はモノイド・作用の演算、コピー、述語の評価を定数時間として見積もっています。連結の $h_1, h_2$ はそれぞれの AVL 木の高さです。

## 関連

- [永続動的列](persistent-dynamic-sequence.hpp)
- [区間集約付き動的列](fold-dynamic-sequence.hpp)
- 固定長なら [永続区間集約付き配列](persistent-fold-array.hpp) と [永続遅延伝搬セグメント木](persistent-act-fold-array.hpp)
