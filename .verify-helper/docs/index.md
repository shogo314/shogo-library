競技プログラミング用の C++ ライブラリです。
ソースコードは [shogo314/shogo-library](https://github.com/shogo314/shogo-library) にあります。

`src/` を include パスに追加して、必要なヘッダを include します。

```cpp
#include "data_structures/foldable-array.hpp"
#include "math/modint.hpp"
```

C++17 以上の GNU 拡張つき (`-std=gnu++17` など。AtCoder の GCC と同じ) で使うことを前提にしています。`__int128` を整数型として扱うところがあるので、`-std=c++17` のような厳密な規格モードではコンパイルできないことがあります。

`using namespace std;` は使わないでください。このライブラリには `sort`・`max`・`rank` など std と同じ名前のグローバル関数があり、`using namespace std;` があると呼び出しが曖昧になってコンパイルできないことがあります。std のものは `std::` を付けて書きます。

データ構造には `algebra/` のモノイドを渡します。ラムダ式から作ることもできます。

```cpp
FoldableArray<monoid::Max<int>> seg(n);
FoldableArray seg2(v, Monoid([](int a, int b) { return a + b; }, 0));
LazyFoldableArray<acted_monoid::AffineSum<mint>> lseg(v);
```

## 配列と動的列の命名

| 列の種類 | 基本 | 区間集約付き | 区間集約・区間作用付き |
|---|---|---|---|
| 固定長・密 | `Array` | `FoldableArray` | `LazyFoldableArray` |
| 固定長・疎 | `SparseArray` | `SparseFoldableArray` | `SparseLazyFoldableArray` |
| 可変長・途中への挿入と削除が可能 | `DynamicSequence` | `FoldableDynamicSequence` | `LazyFoldableDynamicSequence` |

固定長の `Array` 系には、要素の追加・削除や長さだけを変える操作はありません。異なる長さの配列を代入すると、配列全体が置き換わり、長さも代入元と同じになります。`Sparse`、`Foldable`、`LazyFoldable`、`Persistent` が付く型も同じです。

`Sparse` は固定の添字範囲のうち、必要な部分だけを確保することを表します。`Foldable` は区間集約 `prod(l, r)`、`LazyFoldable` は区間集約と区間作用 `apply(l, r, f)` を表します。元の版を保持して更新できる型には先頭に `Persistent` を付けます。AVL 木などの実装方式は各型の説明に記載します。

表は命名規則を表します。現在は以下の型が使えます。

- 固定長・密の基本型は `Array` です。区間集約には `FoldableArray` と `LazyFoldableArray`、固定長・疎の区間集約には `SparseFoldableArray` と `SparseLazyFoldableArray` があります。
- `PersistentArray`、`PersistentFoldableArray`、`PersistentLazyFoldableArray` は、配列からの構築と、初期値が同じ部分木を共有する初期化の両方に対応します。
- `FoldableDynamicSequence` はモノイドを渡すと区間集約、作用素付きモノイドを渡すと区間集約と区間作用が使えます。
- `PersistentDynamicSequence` は任意の位置での挿入・削除と、`slice`・`split`・`concat`・`reverse` に対応します。`PersistentFoldableDynamicSequence` は同じ列操作に加えて、区間集約と、作用素付きモノイドでの区間作用に対応します。

### 旧名からの移行

型名と include 先を次のように変更してください。ヘッダはすべて `data_structures/` 以下にあります。

| 旧型名 | 現行の型名 | 現行のヘッダ |
|---|---|---|
| `SegTree` | `FoldableArray` | `foldable-array.hpp` |
| `LazySegTree` | `LazyFoldableArray` | `lazy-foldable-array.hpp` |
| `DynamicSegTree` | `SparseFoldableArray` | `sparse-foldable-array.hpp` |
| `DynamicLazySegTree` | `SparseLazyFoldableArray` | `sparse-lazy-foldable-array.hpp` |
| `PersistentSegTree` | `PersistentFoldableArray` | `persistent-foldable-array.hpp` |
| `PersistentLazySegTree` | `PersistentLazyFoldableArray` | `persistent-lazy-foldable-array.hpp` |
| `RBST` | `FoldableDynamicSequence` | `foldable-dynamic-sequence.hpp` |
| `PersistentSequence` | `PersistentDynamicSequence` | `persistent-dynamic-sequence.hpp` |
