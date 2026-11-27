---
title: 全方位木DP
documentation_of: //src/graph/rerooting-dp.hpp
---

[木](tree.hpp) `Tree<Cost>` のすべての頂点について、その頂点を根としたときの木 DP の値を $O(n)$ で求めます。

例: 各頂点から最も遠い頂点までの距離 (下の `farthest_node_dist` と同じ)

```cpp
Tree<long long> t(n);
t.read(-1, true);
auto dp = rerooting_dp(
    t, 0LL,
    [](long long a, long long b) { return std::max(a, b); },  // merge: 子の中で最大
    [](long long x, long long c, long long) { return x + c; },  // addedge: 辺の重みを足す
    [](long long a, long long) { return a; });                  // addnode: そのまま
```

```cpp
std::vector<long long> weights(n, 1);
auto sums = distance_sums(t, weights);
auto squares = squared_distance_sums<__int128_t>(t, weights);
auto independent = maximum_weight_independent_set_by_vertex(t, weights);
auto [included, excluded] = independent[0]; // 頂点 0 を含む場合・含まない場合

auto cuts = rerooting_dp_with_edges(
    t, 0LL,
    [](long long a, long long b) { return a + b; },
    [](long long x, long long, long long) { return x; },
    [](long long a, long long) { return a + 1; });
// cuts.vertices[v] は木全体の頂点数
// cuts.edges[id].src_dp と dst_dp は辺 id を切った両側の成分の頂点数
```

```cpp
// t に頂点 0 と n - 1 がある場合
auto nearest = nearest_node_dist(t, {0, n - 1});
auto farthest = farthest_node_dist(t, {0, n - 1});
auto nearest_with_vertex = nearest_node_dist_restore(t, {0, n - 1});
auto farthest_with_vertex = farthest_node_dist_restore(t, {0, n - 1});
auto [distance, vertex] = *nearest_with_vertex[0];
auto [farthest_distance, count] = farthest_node_dist_with_count(t)[0];
auto farthest_with_count = farthest_node_dist_with_count(t, {0, n - 1});

auto matching = maximum_weight_matching_by_edge(t);
// matching[id].included と excluded は辺 id を使う場合と使わない場合の最大重み
```

`rerooting_dp_with_edges` の `edges` は辺番号順です。`edges[id]` の `src`・`dst` は頂点 0 を根にしたときの親・子で、`src_dp`・`dst_dp` はそれぞれの端点を根とした成分の DP 値です。外した辺に対する `addedge` を適用する前の値 (型 `V`) を返します。

## `rerooting_dp<E, V = E>(tree, e, merge, addedge, addnode)` の引数

頂点 $u$ の子を $v_1, v_2, \dots$ とすると、次のように計算した `dp[u]` (型 `V`) を全頂点について返します。

$$\mathrm{dp}[u] = \mathrm{addnode}(\mathrm{merge}(\mathrm{addedge}(\mathrm{dp}[v_1], \mathrm{cost}_1, \mathrm{id}_1), \mathrm{merge}(\mathrm{addedge}(\mathrm{dp}[v_2], \dots), \dots)), u)$$

| 引数 | 型 | 意味 |
|---|---|---|
| `e` | `E` | `merge` の単位元 (子がないときの値) |
| `merge(a, b)` | `(E, E) -> E` | 子からの値をまとめる。可換かつ結合的であること |
| `addedge(x, cost, id)` | `(V, Cost, long long) -> E` | 子の DP 値 `x` に、子へ向かう辺 (重み `cost`、番号 `id`) の分を加える |
| `addnode(a, u)` | `(E, long long) -> V` | まとめた値 `a` に頂点 `u` の分を加えて、`u` の DP 値にする |

辺の番号 `id` と頂点 `u` は `long long` で渡します。`int` で受け取る関数でもかまいません。

## 関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `rerooting_dp<E, V = E>(tree, e, merge, addedge, addnode)` | 各頂点を根としたときの DP 値 (上の説明を参照) | $O(n)$ (`merge`・`addedge`・`addnode` の呼び出しが $O(n)$ 回) |
| `rerooting_dp_with_edges<E, V = E>(tree, e, merge, addedge, addnode)` | 各頂点での木全体の DP 値と、各辺を切った両側の DP 値を持つ `RerootingDP<V>` (`vertices`・`edges`) | $O(n)$ |
| `farthest_node_dist(tree)` | 各頂点から最も遠い頂点までの距離 (重み付き) | $O(n)$ |
| `nearest_node_dist(tree, targets)` | 各頂点から指定頂点集合のうち最も近い頂点までの距離 | $O(n + k)$ |
| `farthest_node_dist(tree, targets)` | 各頂点から指定頂点集合のうち最も遠い頂点までの距離 | $O(n + k)$ |
| `nearest_node_dist_restore(tree, targets)` | 指定頂点集合のうち最も近い頂点への距離 (`distance`) と頂点番号 (`vertex`) | $O(n + k)$ |
| `farthest_node_dist_restore(tree, targets)` | 指定頂点集合のうち最も遠い頂点への距離 (`distance`) と頂点番号 (`vertex`) | $O(n + k)$ |
| `farthest_node_dist_with_count(tree)` | 各頂点からの最遠距離 (`distance`) と、その距離にある頂点の個数 (`count`) | $O(n)$ |
| `farthest_node_dist_with_count(tree, targets)` | 指定頂点に絞った最遠距離と個数。指定頂点が空なら各要素は `std::nullopt` | $O(n + k)$ |
| `distance_sums(tree)` | 各頂点から他のすべての頂点への距離の合計 (重み付き) | $O(n)$ |
| `distance_sums(tree, weights)` | 各頂点 $u$ について $\sum_v \mathrm{weights}[v] \cdot d(u,v)$。$d$ は辺の重みの和 | $O(n)$ |
| `squared_distance_sums<Sum>(tree)` | 各頂点 $u$ について $\sum_v d(u,v)^2$ | $O(n)$ |
| `squared_distance_sums<Sum>(tree, weights)` | 各頂点 $u$ について $\sum_v \mathrm{weights}[v] \cdot d(u,v)^2$ | $O(n)$ |
| `connected_subgraph_count<V>(tree)` | 各頂点について、その頂点を含む連結な部分グラフ (頂点集合) の個数。`V` は `mint` など | $O(n)$ |
| `maximum_weight_independent_set_by_vertex(tree, weights)` | 各頂点について、その頂点を含む場合 (`included`) と含まない場合 (`excluded`) の最大重みを持つ `MaximumWeightIndependentSet` の列。辺の重みは使わない | $O(n)$ |
| `maximum_weight_matching_by_edge(tree)` | 各辺を使う場合 (`included`) と使わない場合 (`excluded`) の最大重みを持つ `MaximumWeightMatching` の列を辺番号順に返す | $O(n)$ |

頂点重み `weights` の長さは頂点数と一致させます。負の重みも使えます。集計型は、重み付き距離和では頂点重みと辺重みの積の型、独立集合では頂点重みの型です。いずれも `long long` より小さい整数型は `long long` に拡張します。独立集合は頂点を含まない場合に空集合 (重み 0) を選べます。空の木に対する結果の列は空です。

指定頂点は `std::vector<long long>` (長さ $k$) で渡し、重複は無視します。距離は単純路の辺重みの和で、辺の重みは負でも構いません。距離だけの版は `std::vector<std::optional<Distance>>`、復元版は `std::vector<std::optional<TargetDistance<Distance>>>` を返します。集合が空なら各要素は `std::nullopt` です。`Distance` は辺の重み型で、`long long` より小さい整数型は `long long` に拡張します。同距離に複数の指定頂点があれば、復元版は番号が最小の頂点を選びます。

`farthest_node_dist_with_count` は `FarthestNodeDistance<Distance>` の列を返します。指定頂点を渡した場合は各要素を `std::optional` で包みます。全頂点版では出発頂点自身も距離 0 の候補です。指定集合版で出発頂点が候補に入るのは、指定頂点に含まれる場合です。

距離の二乗和の集計型 `Sum` を省くと、辺重みの二乗の型 (頂点重み付きならさらに頂点重みを掛けた型) を使います。`long long` より小さい整数型は `long long` に拡張します。途中の値まで収まる型を使ってください。

最大重みマッチングでは負の辺重みも使えます。辺を使う場合の最大重みは負になることがあり、使わない場合は空マッチング (重み 0) を選べます。集計型には辺重みの型を使い、`long long` より小さい整数型は `long long` に拡張します。

## 関連

- 木の直径・LCA などは [木の汎用テンプレート](tree.hpp)
