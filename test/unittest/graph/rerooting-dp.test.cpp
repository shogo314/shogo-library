#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

// 距離和・二乗和・指定頂点への距離、辺を切った両側の DP、連結部分グラフ数、最大重み独立集合を愚直な実装と比較する
// 指定頂点の復元、最遠点の個数、各辺を使う場合・使わない場合の最大重みマッチングも確認する
// 辺の番号と頂点番号を int で受け取る関数を渡しても使えることも確かめる
// 問題の入力は使わず、すべて一致したら Hello World を出力する

#include "../../../src/graph/rerooting-dp.hpp"

#include <algorithm>
#include <iostream>
#include <limits>
#include <optional>
#include <random>
#include <vector>

int main() {
    std::mt19937_64 rng(314);
    bool ok = true;
    struct RootedScore {
        long long score;
        long long root;
    };
    auto merge = [](long long a, long long b) { return a + b; };
    auto addedge = [](const RootedScore& x, long long cost, long long id) { return x.score + cost * (id + 1); };
    auto addnode = [](long long x, long long u) { return RootedScore{x + u + 1, u}; };
    auto empty = rerooting_dp_with_edges<long long, RootedScore>(Tree<>(0), 0, merge, addedge, addnode);
    if (!empty.vertices.empty() || !empty.edges.empty()) ok = false;
    const std::vector<int> no_weights;
    if (!distance_sums(Tree<>(0), no_weights).empty() || !maximum_weight_independent_set_by_vertex(Tree<>(0), no_weights).empty()) ok = false;
    if (!squared_distance_sums(Tree<>(0)).empty() || !squared_distance_sums(Tree<>(0), no_weights).empty()) ok = false;
    if (!nearest_node_dist(Tree<>(0), {}).empty() || !farthest_node_dist(Tree<>(0), {}).empty()) ok = false;
    const std::vector<std::optional<long long>> no_distance(1);
    if (nearest_node_dist(Tree<>(1), {}) != no_distance || farthest_node_dist(Tree<>(1), {}) != no_distance) ok = false;
    auto no_nearest = nearest_node_dist_restore(Tree<>(1), {});
    auto no_farthest = farthest_node_dist_restore(Tree<>(1), {});
    if (no_nearest.size() != 1 || no_nearest[0] || no_farthest.size() != 1 || no_farthest[0]) ok = false;
    if (!nearest_node_dist_restore(Tree<>(0), {}).empty() || !farthest_node_dist_restore(Tree<>(0), {}).empty()) ok = false;
    if (!maximum_weight_matching_by_edge(Tree<>(0)).empty() || !maximum_weight_matching_by_edge(Tree<>(1)).empty()) ok = false;
    if (!farthest_node_dist_with_count(Tree<>(0)).empty() || !farthest_node_dist_with_count(Tree<>(0), {}).empty()) ok = false;
    auto no_farthest_count = farthest_node_dist_with_count(Tree<>(1), {});
    if (no_farthest_count.size() != 1 || no_farthest_count[0]) ok = false;

    Tree<> ties(3);
    ties.add_edge(0, 2, 0);
    ties.add_edge(0, 1, 0);
    auto nearest_tie = nearest_node_dist_restore(ties, {2, 1, 2});
    auto farthest_tie = farthest_node_dist_restore(ties, {2, 1, 2});
    auto all_tie_counts = farthest_node_dist_with_count(ties);
    auto target_tie_counts = farthest_node_dist_with_count(ties, {2, 1, 2});
    for (long long v = 0; v < ties.size(); v++) {
        if (!nearest_tie[v] || nearest_tie[v]->vertex != 1 || nearest_tie[v]->distance != 0) ok = false;
        if (!farthest_tie[v] || farthest_tie[v]->vertex != 1 || farthest_tie[v]->distance != 0) ok = false;
        if (all_tie_counts[v].distance != 0 || all_tie_counts[v].count != 3) ok = false;
        if (!target_tie_counts[v] || target_tie_counts[v]->distance != 0 || target_tie_counts[v]->count != 2) ok = false;
    }

    Tree<> negative(2);
    negative.add_edge(0, 1, -1);
    auto negative_count = farthest_node_dist_with_count(negative);
    auto negative_target_count = farthest_node_dist_with_count(negative, {1});
    if (negative_count[0].distance != 0 || negative_count[0].count != 1) ok = false;
    if (!negative_target_count[0] || negative_target_count[0]->distance != -1 || negative_target_count[0]->count != 1) ok = false;

    Tree<int> matching_path(4);
    for (long long u = 0; u < 3; u++) matching_path.add_edge(u, u + 1, 2000000000);
    auto big_matching = maximum_weight_matching_by_edge(matching_path);
    if (big_matching.size() != 3) return 1;
    for (long long id = 0; id < 3; id++) {
        if (big_matching[id].included != (id == 1 ? 2000000000LL : 4000000000LL)) ok = false;
        if (big_matching[id].excluded != (id == 1 ? 4000000000LL : 2000000000LL)) ok = false;
    }

    Tree<int> path(4);
    for (long long u = 0; u < 3; u++) path.add_edge(u, u + 1, 1000000000);
    std::vector<int> large_weights(4, 1500000000);
    if (distance_sums(path, large_weights) != std::vector<long long>{9000000000000000000LL, 6000000000000000000LL, 6000000000000000000LL, 9000000000000000000LL}) ok = false;
    using i128 = __int128_t;
    const i128 unit = 1000000000000000000LL;
    const std::vector<i128> expected_squares{14 * unit, 6 * unit, 6 * unit, 14 * unit};
    if (squared_distance_sums<i128>(path) != expected_squares) ok = false;
    auto weighted_squares = squared_distance_sums<i128>(path, large_weights);
    for (long long v = 0; v < 4; v++) {
        if (weighted_squares[v] != expected_squares[v] * large_weights[v]) ok = false;
    }
    if (nearest_node_dist(path, {3, 3}) != std::vector<std::optional<long long>>{3000000000LL, 2000000000LL, 1000000000LL, 0}) ok = false;
    if (farthest_node_dist(path, {0, 3}) != std::vector<std::optional<long long>>{3000000000LL, 2000000000LL, 2000000000LL, 3000000000LL}) ok = false;
    for (auto [included, excluded] : maximum_weight_independent_set_by_vertex(path, large_weights)) {
        if (included != 3000000000LL || excluded != 3000000000LL) ok = false;
    }

    for (int rep = 0; rep < 2000 && ok; rep++) {
        int n = rng() % 10 + 1;
        Tree<long long> tree(n);
        std::vector<std::vector<std::pair<int, long long>>> adj(n);
        for (int i = 1; i < n; i++) {
            int p = rng() % i;
            long long w = static_cast<long long>(rng() % 21) - 10;
            if (rng() % 2) {
                tree.add_edge(i, p, w);
            } else {
                tree.add_edge(p, i, w);
            }
            adj[i].push_back({p, w});
            adj[p].push_back({i, w});
        }

        // 各頂点から DFS して距離を求める
        std::vector<int> weights(n);
        for (auto& w : weights) w = static_cast<int>(rng() % 21) - 10;
        std::vector<long long> targets;
        for (long long v = 0; v < n; v++) {
            if (rng() % 3 == 0) targets.push_back(v);
        }
        std::vector<long long> ds = distance_sums(tree);
        auto weighted_ds = distance_sums(tree, weights);
        auto squares = squared_distance_sums(tree);
        auto weighted_square_sums = squared_distance_sums(tree, weights);
        auto nearest = nearest_node_dist(tree, targets);
        auto farthest = farthest_node_dist(tree, targets);
        auto nearest_with_vertex = nearest_node_dist_restore(tree, targets);
        auto farthest_with_vertex = farthest_node_dist_restore(tree, targets);
        auto all_farthest_counts = farthest_node_dist_with_count(tree);
        auto target_farthest_counts = farthest_node_dist_with_count(tree, targets);
        for (int s = 0; s < n; s++) {
            std::vector<long long> dist(n);
            std::vector<bool> seen(n);
            std::vector<int> stk = {s};
            seen[s] = true;
            long long sum = 0, weighted_sum = 0, square_sum = 0, weighted_square_sum = 0;
            while (!stk.empty()) {
                int u = stk.back();
                stk.pop_back();
                sum += dist[u];
                weighted_sum += dist[u] * weights[u];
                square_sum += dist[u] * dist[u];
                weighted_square_sum += dist[u] * dist[u] * weights[u];
                for (auto [v, w] : adj[u]) {
                    if (!seen[v]) {
                        seen[v] = true;
                        dist[v] = dist[u] + w;
                        stk.push_back(v);
                    }
                }
            }
            if (ds[s] != sum || weighted_ds[s] != weighted_sum) ok = false;
            if (squares[s] != square_sum || weighted_square_sums[s] != weighted_square_sum) ok = false;
            std::optional<long long> near, far;
            long long near_vertex = -1, far_vertex = -1;
            for (long long v : targets) {
                if (!near || dist[v] < *near || (dist[v] == *near && v < near_vertex)) {
                    near = dist[v];
                    near_vertex = v;
                }
                if (!far || dist[v] > *far || (dist[v] == *far && v < far_vertex)) {
                    far = dist[v];
                    far_vertex = v;
                }
            }
            if (nearest[s] != near || farthest[s] != far) ok = false;
            auto check_target = [](const auto& restored, const auto& expected, long long v) {
                if (!expected) return !restored;
                return restored && restored->distance == *expected && restored->vertex == v;
            };
            if (!check_target(nearest_with_vertex[s], near, near_vertex) || !check_target(farthest_with_vertex[s], far, far_vertex)) ok = false;
            long long maximum = *std::max_element(dist.begin(), dist.end());
            if (all_farthest_counts[s].distance != maximum || all_farthest_counts[s].count != std::count(dist.begin(), dist.end(), maximum)) ok = false;
            const auto& target_count = target_farthest_counts[s];
            if (far) {
                auto count = std::count_if(targets.begin(), targets.end(), [&](long long v) { return dist[v] == *far; });
                if (!target_count || target_count->distance != *far || target_count->count != count) ok = false;
            } else if (target_count) {
                ok = false;
            }
        }

        // 頂点と辺の寄与の和を、辺を外してから全探索する
        auto score = [&](auto self, long long u, long long prev, long long blocked) -> long long {
            long long total = u + 1;
            for (const auto& e : tree[u]) {
                if (e.dst == prev || e.id == blocked) continue;
                total += e.cost * (e.id + 1) + self(self, e.dst, u, blocked);
            }
            return total;
        };
        auto cuts = rerooting_dp_with_edges<long long, RootedScore>(tree, 0, merge, addedge, addnode);
        if (static_cast<long long>(cuts.edges.size()) != n - 1 || static_cast<long long>(cuts.vertices.size()) != n) return 1;
        for (int u = 0; u < n; u++) {
            if (cuts.vertices[u].root != u || cuts.vertices[u].score != score(score, u, -1, -1)) ok = false;
        }
        for (const auto& e : tree.edges()) {
            const auto& cut = cuts.edges[e.id];
            if (cut.src != std::min(e.src, e.dst) || cut.dst != std::max(e.src, e.dst)) return 1;
            if (cut.src_dp.root != cut.src || cut.src_dp.score != score(score, cut.src, -1, e.id)) ok = false;
            if (cut.dst_dp.root != cut.dst || cut.dst_dp.score != score(score, cut.dst, -1, e.id)) ok = false;
        }

        // 辺の番号と頂点番号を int で受け取る関数でも、farthest_node_dist と同じになる
        std::vector<long long> far = rerooting_dp(
            tree,
            0LL,
            [](long long a, long long b) { return std::max(a, b); },
            [](long long x, long long c, int) { return x + c; },
            [](long long a, int) { return a; });
        if (far != farthest_node_dist(tree)) ok = false;

        // connected_subgraph_count: 頂点集合を全列挙し、その頂点を含む連結なものを数える
        std::vector<long long> cs = connected_subgraph_count<long long>(tree);
        std::vector<long long> naive(n, 0);
        for (int mask = 1; mask < (1 << n); mask++) {
            int start = __builtin_ctz(mask);
            int seen = 1 << start;
            std::vector<int> stk = {start};
            while (!stk.empty()) {
                int u = stk.back();
                stk.pop_back();
                for (auto [v, w] : adj[u]) {
                    if ((mask >> v & 1) && !(seen >> v & 1)) {
                        seen |= 1 << v;
                        stk.push_back(v);
                    }
                }
            }
            if (seen != mask) continue;
            for (int v = 0; v < n; v++) {
                if (mask >> v & 1) naive[v]++;
            }
        }
        if (cs != naive) ok = false;

        auto independent = maximum_weight_independent_set_by_vertex(tree, weights);
        auto edges = tree.edges();
        std::vector<long long> included(n, std::numeric_limits<long long>::lowest()), excluded(n);
        for (int mask = 1; mask < (1 << n); mask++) {
            if (std::any_of(edges.begin(), edges.end(), [&](const auto& e) { return (mask >> e.src & 1) && (mask >> e.dst & 1); })) continue;
            long long sum = 0;
            for (int u = 0; u < n; u++) {
                if (mask >> u & 1) sum += weights[u];
            }
            for (int u = 0; u < n; u++) {
                auto& best = (mask >> u & 1) ? included[u] : excluded[u];
                best = std::max(best, sum);
            }
        }
        for (int u = 0; u < n; u++) {
            if (independent[u].included != included[u] || independent[u].excluded != excluded[u]) ok = false;
        }

        // 辺集合を全列挙し、マッチングなら辺の採否ごとに最大値を更新する
        long long m = tree.edge_count();
        included.assign(m, std::numeric_limits<long long>::lowest());
        excluded.assign(m, 0);
        for (int mask = 1; mask < (1 << m); mask++) {
            long long weight = 0;
            int used = 0;
            bool valid = true;
            for (const auto& e : edges) {
                if (!(mask >> e.id & 1)) continue;
                int endpoints = (1 << e.src) | (1 << e.dst);
                if (used & endpoints) {
                    valid = false;
                    break;
                }
                used |= endpoints;
                weight += e.cost;
            }
            if (!valid) continue;
            for (long long id = 0; id < m; id++) {
                auto& best = (mask >> id & 1) ? included[id] : excluded[id];
                best = std::max(best, weight);
            }
        }
        auto matching = maximum_weight_matching_by_edge(tree);
        if (static_cast<long long>(matching.size()) != m) return 1;
        for (long long id = 0; id < m; id++) {
            if (matching[id].included != included[id] || matching[id].excluded != excluded[id]) ok = false;
        }
    }
    if (ok) std::cout << "Hello World" << std::endl;
}
