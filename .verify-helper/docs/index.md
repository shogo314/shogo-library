競技プログラミング用の C++ ライブラリです。
ソースコードは [shogo314/shogo-library](https://github.com/shogo314/shogo-library) にあります。

`src/` を include パスに追加して、必要なヘッダを include します。

```cpp
#include "data_structures/act-array.hpp"
#include "data_structures/act-fold-array.hpp"
#include "data_structures/fold-array.hpp"
```

C++17 以上の GNU 拡張つき (`-std=gnu++17` など。AtCoder の GCC と同じ) で使うことを前提にしています。`__int128` を整数型として扱うところがあるので、`-std=c++17` のような厳密な規格モードではコンパイルできないことがあります。

`using namespace std;` は使わないでください。このライブラリには `sort`・`max`・`rank` など std と同じ名前のグローバル関数があり、`using namespace std;` があると呼び出しが曖昧になってコンパイルできないことがあります。std のものは `std::` を付けて書きます。

データ構造には `algebra/` のモノイドを渡します。ラムダ式から作ることもできます。

```cpp
FoldArray<monoid::Sum<long long>> a({1, 2, 3});
a.act(1, 5);                  // 1 点に加算
auto sum = a.fold(0, 2);      // 1 + 7 = 8

ActArray<acted_monoid::AddSum<long long>> b({1, 2, 3});
b.act(0, 2, 5);              // 区間に加算
auto x = b.get(1);           // 7

ActFoldArray<acted_monoid::AddSum<long long>> c({1, 2, 3});
c.act(0, 2, 5);
auto total = c.fold();       // 6 + 7 + 3 = 16

FoldArray d(std::vector<int>{1, 2, 3}, Monoid([](int a, int b) { return a + b; }, 0));
```

[ライブラリの命名の考え方](naming.html) では、`Act`・`Fold` の選び方や、`Sparse` 付きの配列と `SparseTable` の違いを説明しています。

## 配列と動的列の命名

固定長の配列は、区間作用 `act(l, r, f)` ができれば `Act`、区間集約 `fold(l, r)` ができれば `Fold` を付けます。両方できるときは `ActFold` の順です。表の「—」は対応する型が未実装の箇所です。

| 配列 | 基本 | 区間作用 | 区間集約 | 区間作用・区間集約 |
|---|---|---|---|---|
| 密 | `Array` | `ActArray` | `FoldArray` | `ActFoldArray` |
| 疎 | — | — | `SparseFoldArray` | `SparseActFoldArray` |
| 永続 | `PersistentArray` | — | `PersistentFoldArray` | `PersistentActFoldArray` |

- 1 点への作用は `act(i, x)` と書きます。`FoldArray` でも使え、値を `op(get(i), x)` に更新します。全体の集約は `fold()` です。
- `Array` 系は要素の追加・削除や長さだけの変更はできません。別の配列を代入すると、長さも含めて全体が置き換わります。
- `Sparse` は固定の添字範囲のうち必要な部分だけを確保します。`Persistent` は元の版を保持して更新できます。永続配列は配列からの構築と、初期値が同じ部分木を共有する初期化に対応します。
- `DynamicSequence` 系は任意の位置に挿入・削除できます。`FoldDynamicSequence` と `PersistentFoldDynamicSequence` はどちらも、作用素付きモノイドを渡すと区間作用も使えます。1 点への `act(i, x)` は通常のモノイドでも使えます。集約が不要な永続列には `PersistentDynamicSequence` があります。
- `FoldUnionFind` は `fold(i)` で頂点 `i` の属する連結成分を集約します。
- キューと両端キューの `FoldQueue`・`FoldDeque` は `fold()` で先頭から末尾までを集約します。

## 2 次元の点集合

構築時に点の座標を登録し、以降は点に持たせる値だけを更新します。長方形の範囲は事前登録不要です。

- `FoldPointSet2D` は 1 点の値を更新し、`fold(rect)` で長方形内の値を、`fold()` で全点の値を集約します。
- `ActPointSet2D` は `act(rect, f)` で長方形内の点に作用させ、`get(x, y)` で 1 点の値を取得します。

## 旧名からの移行

作用の `apply` は `act`、集約の `prod` は `fold`、全体の `all_prod()` は `fold()` に変更しました。Fenwick 木の `prefix_prod` は `prefix_fold`、Link-Cut Tree の `subtree_prod` は `subtree_fold` です。

ヘッダはすべて `data_structures/` 以下にあります。

| 旧型名 | 現行の型名 | 現行のヘッダ |
|---|---|---|
| `SegTree`・`FoldableArray` | `FoldArray` | `fold-array.hpp` |
| `DualSegTree` | `ActArray` | `act-array.hpp` |
| `LazySegTree`・`LazyFoldableArray` | `ActFoldArray` | `act-fold-array.hpp` |
| `DynamicSegTree`・`SparseFoldableArray` | `SparseFoldArray` | `sparse-fold-array.hpp` |
| `DynamicLazySegTree`・`SparseLazyFoldableArray` | `SparseActFoldArray` | `sparse-act-fold-array.hpp` |
| `PersistentSegTree`・`PersistentFoldableArray` | `PersistentFoldArray` | `persistent-fold-array.hpp` |
| `PersistentLazySegTree`・`PersistentLazyFoldableArray` | `PersistentActFoldArray` | `persistent-act-fold-array.hpp` |
| `SortableSegTree` | `SortableFoldArray` | `sortable-fold-array.hpp` |
| `RBST`・`FoldableDynamicSequence` | `FoldDynamicSequence` | `fold-dynamic-sequence.hpp` |
| `PersistentSequence` | `PersistentDynamicSequence` | `persistent-dynamic-sequence.hpp` |
| `PersistentFoldableDynamicSequence` | `PersistentFoldDynamicSequence` | `persistent-fold-dynamic-sequence.hpp` |
| `SlidingWindowAggregation` | `FoldQueue` | `sliding-window-aggregation.hpp` |
| `DequeAggregation` | `FoldDeque` | `sliding-window-aggregation.hpp` |
| `SegTree2D` | `FoldPointSet2D` | `fold-point-set-2d.hpp` |
| `MonoidUnionFind` | `FoldUnionFind` | `fold-unionfind.hpp` |
| `DualSegTree2D` | `ActPointSet2D` | `act-point-set-2d.hpp` |

| 型 | 旧メンバ関数 | 現行のメンバ関数 |
|---|---|---|
| `BinaryTrie` | `nth_element(k)` | `kth_smallest(k)` |
| `BinaryTrie` | `erase_one_element(x)` | `erase_one(x)` |
| `BinaryTrie` | `apply_xor(x)` | `xor_all(x)` |
| `FoldDynamicSequence` | `merge(std::move(other))` | `concat(std::move(other))` |
| `Tree` | `set_root(r)` | `rooted(r)` |
| `Tree` | `build_lca(r)` | `binary_lifting(r)` |
| `RootedTree` | `build_lca()` | `binary_lifting()` |
