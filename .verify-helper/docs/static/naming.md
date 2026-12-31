---
layout: page
title: ライブラリの命名の考え方
---

# ライブラリの命名の考え方

「1 点を更新して区間の和を求めたい」ときは `FoldArray`、「区間に加算して区間の和を求めたい」ときは `ActFoldArray` を使います。どちらも和を求めるコードは `a.fold(l, r)` です。

このライブラリでは、**型名から扱う対象と使える操作が分かり、同じ操作を別の型でも同じ名前で呼べること**を重視しています。

## 型名を右から読む

例えば `PersistentActFoldArray` は次のように読めます。

| 部分 | 意味 | コードでの使い方 |
|---|---|---|
| `Array` | 長さが固定された配列 | `a.get(i)` で 1 点を読む |
| `Fold` | 区間の値を順にまとめる | `a.fold(l, r)` で区間、`a.fold()` で全体を集約する |
| `Act` | 区間の各要素に作用させる | `a.act(l, r, f)` で半開区間 `[l, r)` を更新する |
| `Persistent` | 更新前の版も残す | `auto b = a.act(l, r, f);` の後も `a` を読める |

固定長配列では、区間への作用と区間の集約を独立に選べます。

| やりたいこと | 区間集約なし | 区間集約あり |
|---|---|---|
| 1 点ずつ更新する | `Array` | `FoldArray` |
| 区間をまとめて更新する | `ActArray` | `ActFoldArray` |

通常のセグメント木、双対セグメント木、遅延伝搬セグメント木の違いを、利用者が選ぶ操作で表したのが `Fold`、`Act`、`ActFold` です。例えば `Lazy` は更新をいつ伝えるかを表します。`Act` と書くと、区間更新ができる 2 種類の配列を同じ語で探せます。

## FoldArray にも act がある理由

型名の `Act` は**区間**に作用できることを表します。1 点への作用は `FoldArray` でも使えます。

```cpp
FoldArray<monoid::Sum<long long>> a({1, 2, 3});
a.act(1, 5);             // [1, 7, 3]
auto s = a.fold(0, 2);   // 8

ActFoldArray<acted_monoid::AddSum<long long>> b({1, 2, 3});
b.act(0, 2, 5);          // [6, 7, 3]
auto t = b.fold(0, 2);   // 13
```

`set(i, x)` は値を `x` に置き換えます。通常のモノイドでの `act(i, x)` は、今の値を左に置いて `op(get(i), x)` を計算します。和なら加算、文字列の連結なら末尾への追加です。作用素付きモノイドでは `act(i, f)` は `act(i, i + 1, f)` と同じです。

`fold` が何を返すかはモノイドが決めます。和、最小値、関数合成のいずれでも呼び方は同じです。空区間では単位元を返します。

## Sparse と Dynamic の違い

長さが $10^{18}$の配列でも、書き込む位置が少なければ `SparseFoldArray` を使えます。途中に挿入して後ろの要素をずらしたい場合は `FoldDynamicSequence` を使います。

| 型名の一部 | 変わるもの | 例 |
|---|---|---|
| `Sparse` を付けた配列 | 固定の添字範囲のうち、実際にメモリを確保する部分 | `SparseActFoldArray` |
| `DynamicSequence` | 挿入・削除による列の長さや要素の位置 | `PersistentFoldDynamicSequence` |

動的列では、通常のモノイドと作用素付きモノイドを同じ型テンプレートに渡せます。`FoldDynamicSequence` と `PersistentFoldDynamicSequence` はどちらも、作用素付きモノイドを選ぶと区間への `act` も使えます。

### SparseTable の Sparse は？

`SparseTable` は手法全体の名前です。長さが 2 の冪の区間を前計算します。問い合わせでは 2 区間が重なることがあるので、最小値のように同じ値を重ねても結果が変わらない演算（冪等な演算）に使えます。入力列は変更できず、メモリは $O(n \log n)$ です。

同じく静的な列の区間集約でも、和のように重複を許せない演算には `DisjointSparseTable` が使えます。どちらも `fold(l, r)` で問い合わせます。こうした制約や計算量の違いが型を選ぶ決め手になるときは、広く使われている手法名を残しています。

## 集約する対象は型で決まる

| 型 | 操作 | 集約する範囲 |
|---|---|---|
| `FoldQueue`・`FoldDeque` | `fold()` | 先頭から末尾まで |
| `FoldUnionFind` | `fold(i)` | 頂点 `i` が属する連結成分 |
| `FoldPointSet2D` | `fold(rect)` | 事前登録した点のうち長方形内にある点 |
| `LinkCutTree` | `fold(u, v)` | 森の頂点 `u` から `v` へのパス |

例えば長方形内の点に一括で加算し、1 点の値を読みたいなら `ActPointSet2D` を選びます。`PointSet2D` は構築時に座標を登録する点集合を表します。更新や問い合わせで使う長方形は後から指定できます。

## 関数名から探す

同じ問題を解く自由関数は対象を先に置き、補完で候補をまとめて探せるようにしています。例えば `shortest_path_` から `shortest_path_dijkstra` と `shortest_path_bellman_ford` を選べます。

答えに加えてその構成も必要なときは `_restore` を探します。例えば `tree_diameter` は直径の長さを、`tree_diameter_restore` は長さと経路を返します。値と経路を一緒に求める `shortest_path` のように、最初から両方を返す関数もあります。
