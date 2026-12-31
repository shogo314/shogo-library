---
title: 2次元セグメント木
documentation_of: //src/data_structures/fold-point-set-2d.hpp
---

可換モノイド ([algebra/monoid.hpp](../algebra/monoid.hpp)) を乗せる2次元セグメント木です。更新する点を先読みし、点の値の更新と長方形の範囲の積を $O(\log^2 P)$ で行います。

```cpp
std::vector<std::pair<long long, long long>> points = { {0, 1}, {2, 3}, {-1000000000000, 5} };  // set/act する点 (x, y)
RSumQ2D<long long> seg(points);
seg.act(0, 1, 5);
seg.act(2, 3, 7);
seg.fold(Rectangle<>(0, 0, 3, 4));  // [0, 3) x [0, 4) の和: 12
seg.get(2, 3);         // 7
```

座標は中で圧縮するので、大きな座標や負の座標もそのまま渡せます。`fold` の範囲は先読みせず、どんな範囲でも求められます。

## 注意

- `set`・`act` は、コンストラクタで渡した点にしか使えません (違えば assert で落ちます)。`get` は渡していない点なら単位元を返します。
- 内部ノードの値を子の値から作るので、モノイドは可換である必要があります。逆元は使わないので、Max・Min も乗ります。
- 長方形への加算と点の取得は、長方形の 4 隅を点として渡し、差分を `act` して $(x, y)$ 以下の範囲の和を `fold` で求めると解けます。ただし [2次元双対セグメント木](act-point-set-2d.hpp) で取得する点を先読みするほうが速く、メモリも少なくて済みます。

## 別名

| 別名 | 実体 | 用途 |
|---|---|---|
| `RMaxQ2D<S>` | `FoldPointSet2D<monoid::Max<S>>` | 長方形の最大値 |
| `RMinQ2D<S>` | `FoldPointSet2D<monoid::Min<S>>` | 長方形の最小値 |
| `RSumQ2D<S>` | `FoldPointSet2D<monoid::Sum<S>>` | 長方形の和 |

領域 `rect` は [Rectangle](../geometry/rectangle.hpp) で渡します。座標の順序は `(left, bottom, right, top)` です。

## メンバ関数

$P$ を渡した点の数とします。

| 関数 | 説明 | 計算量 |
|---|---|---|
| `FoldPointSet2D(points, m = M())` | 点の列 `points` を先読みする。すべて単位元で初期化 | $O(P \log P)$ |
| `get(x, y)` | $(x, y)$ の値 | $O(\log P)$ |
| `set(x, y, v)` | $(x, y)$ を `v` に更新 | $O(\log^2 P)$ |
| `act(x, y, v)` | $(x, y)$ を `op(get(x, y), v)` に更新 | $O(\log^2 P)$ |
| `fold()` | 登録した全点の値を集約。同じ座標は 1 回だけ数え、空なら単位元 | $O(1)$ |
| `fold(rect)` | $[l_x, r_x) \times [l_y, r_y)$ にある点の値の積 | $O(\log^2 P)$ |

メモリは $O(P \log P)$ です。

## 関連

- 1次元なら [セグメント木](fold-array.hpp)
- 長方形作用・1点取得なら [2次元双対セグメント木](act-point-set-2d.hpp)
- 更新がなく、点の重みの長方形の和なら [マージソートツリー](merge-sort-tree.hpp) でも求められる
