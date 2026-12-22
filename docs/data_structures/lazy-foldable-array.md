---
title: 遅延伝搬セグメント木
documentation_of: //src/data_structures/lazy-foldable-array.hpp
---

作用素付きモノイド ([algebra/acted-monoid.hpp](../algebra/acted-monoid.hpp)) を渡して使う遅延伝搬セグメント木です。区間作用・区間積を $O(\log n)$ で行います。

```cpp
LazyFoldableArray<acted_monoid::AffineSum<mint>> seg(v);
seg.apply(l, r, Affine<mint>{b, c});  // [l, r) の各値を b * x + c にする
RAddMinQ<long long> seg2(n);  // 別名を使う
```

ラムダ式から作る場合は `ActedMonoid(op, e, mapping, composition, id)` を渡します。`mapping` の引数は `(f, x)`、`(f, x, sz)` (`sz` は区間の長さ)、`(f, x, l, r)` のいずれかです。

```cpp
LazyFoldableArray seg(v, ActedMonoid(
    [](long long a, long long b) { return std::min(a, b); }, INF,  // op, e
    [](long long f, long long x) { return x + f; },                // mapping
    [](long long f, long long g) { return f + g; }, 0LL));         // composition, id
```

サイズを取得でき、各要素から `S` を構築できる範囲を直接渡せます。`std::vector`・`std::array`・`std::list`・組み込み配列などに対応します。C++20 ではサイズ付きの入力範囲 (`input_range` かつ `sized_range`) のビューも使えます。各要素を内部へ直接構築するので、`explicit` なコンストラクタにも対応します。初期化リストも使えます。

## 別名

| 別名 | 実体 | 作用 | 取得 |
|---|---|---|---|
| `RAddSumQ<S>` | `LazyFoldableArray<acted_monoid::AddSum<S>>` | 区間加算 | 区間和 |
| `RAddMinQ<S>` | `LazyFoldableArray<acted_monoid::AddMin<S>>` | 区間加算 | 区間最小値 |
| `RAddMaxQ<S>` | `LazyFoldableArray<acted_monoid::AddMax<S>>` | 区間加算 | 区間最大値 |
| `RUpdateSumQ<S>` | `LazyFoldableArray<acted_monoid::UpdateSum<S>>` | 区間代入 | 区間和 |
| `RUpdateMinQ<S>` | `LazyFoldableArray<acted_monoid::UpdateMin<S>>` | 区間代入 | 区間最小値 |
| `RUpdateMaxQ<S>` | `LazyFoldableArray<acted_monoid::UpdateMax<S>>` | 区間代入 | 区間最大値 |
| `RChminMinQ<S>` | `LazyFoldableArray<acted_monoid::ChminMin<S>>` | 区間 chmin | 区間最小値 |
| `RChmaxMaxQ<S>` | `LazyFoldableArray<acted_monoid::ChmaxMax<S>>` | 区間 chmax | 区間最大値 |

別名のないもの (`AffineSum`、`AddMinCount` など) は `LazyFoldableArray<acted_monoid::...>` と書きます。使える作用素付きモノイドの一覧は [algebra/acted-monoid.hpp](../algebra/acted-monoid.hpp) にあります。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `LazyFoldableArray(n, a = A())` | 要素数 `n`、すべて単位元で初期化 | $O(n)$ |
| `LazyFoldableArray(v, a = A())` | `v` で初期化 | $O(n)$ |
| `size()` | 要素数 | $O(1)$ |
| `get(k)` / `seg[k]` | `k` 番目の値 | $O(\log n)$ |
| `set(k, x)` / `seg[k] = x` | `k` 番目を `x` に更新 | $O(\log n)$ |
| `prod(l, r)` | 区間 $[l, r)$ の積 | $O(\log n)$ |
| `all_prod()` | 全体の積 | $O(1)$ |
| `apply(k, f)` | `k` 番目に `f` を作用 | $O(\log n)$ |
| `apply(l, r, f)` | 区間 $[l, r)$ に `f` を作用 | $O(\log n)$ |
| `max_right(l, g)` | `g(prod(l, r))` が真となる最大の `r` (`g` は単調) | $O(\log n)$ |
| `min_left(r, g)` | `g(prod(l, r))` が真となる最小の `l` (`g` は単調) | $O(\log n)$ |
| `os << seg` | 全要素を空白区切りで出力 | $O(n)$ |

## 関連

- 区間作用・1点取得だけなら [imos法](imos.hpp) (作用素が逆元を持つ場合) か [双対セグメント木](dual-segtree.hpp)
- 区間 chmin/chmax・区間加算・区間和なら [Segment Tree Beats](segtree-beats.hpp)
- 過去の版も使うなら [永続遅延伝搬セグメント木](persistent-lazy-foldable-array.hpp)
- 要素数が大きい ($10^9$ を超えるなど) なら [動的遅延伝搬セグメント木](sparse-lazy-foldable-array.hpp)
- 途中への挿入・削除や区間の反転もするなら [区間集約付き動的列](foldable-dynamic-sequence.hpp)
