---
title: 木に関する関数
documentation_of: //src/graph/tree_util.hpp
---

[木](tree.hpp) `Tree<Cost>` の直径、辺集合の一致、同型を調べたり、ラベル付き木と Prüfer 列を相互変換したりする関数です。

```cpp
Tree<long long> t(n);
t.read(-1, true);
long long d = tree_diameter(t);                 // 直径の長さ
auto [len, vs, es] = tree_diameter_restore(t);  // 直径の Path (長さ・頂点の列・辺の列、端点から順に)
auto c = tree_center(t);                        // 中心 (1 つか 2 つ)
auto groups = tree_diameter_endpoint_groups(t); // 異なるグループの 2 点 ⇔ 直径の両端
auto id = rooted_tree_isomorphism(t, 0); // 0 を根として、id[u] == id[v] なら u と v を根とする部分木は同型

auto tree = prufer_code_decode({3, 0, 3}); // 5 頂点。辺は 1–3、2–0、0–3、3–4
auto code = prufer_code(tree);            // {3, 0, 3}

auto a = prufer_code_decode({0, 0});     // 中心が 0 の星型
auto b = prufer_code_decode({1, 1});     // 中心が 1 の星型
bool equal = tree_equal(a, b);          // false
bool isomorphic = tree_isomorphic(a, b); // true
auto [center_count, parentheses] = tree_canonical_form(a); // 1, "(()()())"
auto iso = tree_isomorphic_restore(a, b);
if (iso) {
    long long v = iso->mapping[0]; // 1
}
```

Prüfer 列は、番号が最小の葉を取り除いてその隣接頂点の番号を記録する操作を、残り 2 頂点になるまで繰り返して作ります。頂点数が 2 の木は空の列に対応します。

## 関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `tree_diameter(tree, weighted = true)` | 直径の長さ (`Cost`)。頂点が 1 つなら 0。`weighted = false` なら辺の本数で測る | $O(n)$ |
| `tree_diameter_restore(tree, weighted = true)` | 一方の端点から他方の端点までの経路 [`Path<Cost>`](graph.hpp) (`cost` は直径の長さ)。頂点が 1 つなら頂点は `{0}` で辺は空。`weighted = false` なら辺の本数で測る (`cost` も辺の本数) | $O(n)$ |
| `tree_center(tree)` | 中心 (最も遠い頂点までの辺の本数が最小の頂点) のリスト (`std::vector<long long>`)。1 つか 2 つで、2 つなら隣接していて小さい順。辺の本数で測る | $O(n)$ |
| `tree_diameter_endpoint_groups(tree)` | 直径の端点を分けたグループのリスト (`std::vector<std::vector<long long>>`)。2 点 $u, v$ の距離が直径に等しいのは、$u, v$ が異なるグループにあるとき、かつそのときに限る。グループはどれも空でなく 2 つ以上 (頂点数 1 なら `{ {0} }`)。辺の本数で測る | $O(n)$ |
| `rooted_tree_isomorphism(tree, root)` | `root` を根とする根付き木で、各頂点を根とする部分木の分類番号 (`std::vector<long long>`)。同型なとき、かつそのときに限り同じ番号で、番号は 0 から隙間なく振る。ハッシュではないので衝突しない | $O(n \log n)$ |
| `prufer_code(tree)` | 頂点数 $n \geq 2$ の木から、長さ $n - 2$ の Prüfer 列 (`std::vector<long long>`) を求める。辺の重みは使わない | $O(n)$ |
| `prufer_code_decode(code)` | 長さ $n - 2$ で、各要素が $[0, n)$ に入る Prüfer 列から、頂点数 $n$ の `Tree<>` を復元する。各辺の重みは 1 | $O(n)$ |
| `tree_equal(a, b)` | 頂点数が同じで、同じ番号の頂点間に同じ無向辺があるか | $O(n)$ |
| `tree_isomorphic(a, b)` | 頂点番号を付け替えて `a` と `b` の無向辺を一致させられるか | $O(n \log n)$ |
| `tree_canonical_form(tree)` | 根なし木の正規形 `TreeCanonicalForm` (`center_count` と `parentheses`)。同型な木の正規形は等しい。比較や `std::map` のキーに使える | $O(n \log n)$ |
| `tree_isomorphic_restore(a, b)` | `a` の各頂点を `b` の対応する頂点に写す `TreeIsomorphism` (`mapping`) を 1 つ返す。同型でなければ `std::nullopt` | $O(n \log n)$ |

`tree_diameter`・`tree_diameter_restore` は辺の重みが非負であることを仮定します。

直径はすべて中心を通るので、`tree_diameter_endpoint_groups` は直径の長さが偶数なら中心からその長さの半分の距離にある頂点を中心のどの隣接頂点の側にあるかで分け、奇数なら中心の 2 頂点を結ぶ辺のどちら側にあるかで 2 つに分けます。直径の両端になる組を、グループの大きさから数えられます (同じ色の組を数えるなら、色ごとに全体の組から同じグループ内の組を引く)。

`rooted_tree_isomorphism` の分類番号は呼び出しごとに振り直します。2 つの根付き木を比べるときは、新しい頂点を 1 つ足して両方の根をその子にした 1 つの木で呼び、2 つの根の番号を比べます。

`tree_equal` と `tree_isomorphic` は辺の重みと追加順を無視し、空の木どうしや 1 頂点の木どうしには `true` を返します。

正規形では中心が 1 つならその頂点を根にし、中心が 2 つならその間の辺に仮の根を挿入します。葉を `()` とし、各頂点で子の括弧列を辞書順に連結して括弧で囲みます。中心の個数も含めて比較します。辺の重みと追加順は使いません。空の木の正規形は中心数 0 と空文字列で、空の木どうしの頂点対応は空の列です。

## 関連

- 各頂点から最も遠い頂点までの距離 (`farthest_node_dist`) や距離の和 (`distance_sums`) は [全方位木DP](rerooting-dp.hpp) にあります
- `Graph` を受け取る関数は [グラフに関する関数](graph_util.hpp)
