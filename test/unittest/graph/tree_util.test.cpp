#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

// tree_util.hpp の関数を愚直な実装とランダムに比較する
// tree_diameter: 全点対の距離の最大と比べる (重み付き・重みなしの両方)
// tree_diameter_restore: 長さが直径と一致し、頂点の列の両端の距離が直径と一致し、辺の列が頂点の列を順にたどっていて重みの和が直径と一致するかを確かめる
// tree_center: 最も遠い頂点までの距離が最小の頂点の集合と比べる
// tree_diameter_endpoint_groups: 「異なるグループにある」と「距離が直径に等しい」が全点対で一致するかを確かめる
// rooted_tree_isomorphism: 部分木の括弧列による正規形と比べる
// prufer_code / prufer_code_decode: 既知の Prüfer 列と比べ、小さい木の符号を全探索して往復変換する
// tree_equal / tree_isomorphic: 辺集合の一致と頂点番号の全順列による判定と比べる
// tree_canonical_form / tree_isomorphic_restore: 括弧列の愚直な構築と同型写像の検証
// 問題の入力は使わず、すべて一致したら Hello World を出力する

#include "../../../src/graph/tree_util.hpp"

#include <algorithm>
#include <iostream>
#include <numeric>
#include <random>
#include <string>
#include <vector>

int main() {
    std::mt19937_64 rng(314);
    bool ok = true;
    for (int rep = 0; rep < 2000 && ok; rep++) {
        int n = rng() % 12 + 1;
        Tree<long long> tree(n);
        std::vector<std::vector<long long>> dw(n, std::vector<long long>(n, 1LL << 60)), du = dw;
        for (int i = 0; i < n; i++) dw[i][i] = du[i][i] = 0;
        for (int i = 1; i < n; i++) {
            int p = rng() % i;
            long long w = rng() % 10;
            tree.add_edge(i, p, w);
            dw[i][p] = dw[p][i] = w;
            du[i][p] = du[p][i] = 1;
        }
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    dw[i][j] = std::min(dw[i][j], dw[i][k] + dw[k][j]);
                    du[i][j] = std::min(du[i][j], du[i][k] + du[k][j]);
                }
            }
        }
        for (bool weighted : {true, false}) {
            const auto& d = weighted ? dw : du;
            long long expected = 0;
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) expected = std::max(expected, d[i][j]);
            }
            if (tree_diameter(tree, weighted) != expected) ok = false;
            auto [length, path, edges] = tree_diameter_restore(tree, weighted);
            if (length != expected) ok = false;
            if (path.empty() || edges.size() + 1 != path.size()) {
                ok = false;
                continue;
            }
            long long len = 0;
            for (int i = 0; i < static_cast<int>(edges.size()); i++) {
                if (edges[i].src != path[i] || edges[i].dst != path[i + 1]) ok = false;
                if (du[path[i]][path[i + 1]] != 1) ok = false;
                if (dw[edges[i].src][edges[i].dst] != edges[i].cost) ok = false;
                len += weighted ? edges[i].cost : 1;
            }
            if (len != expected) ok = false;
            if (d[path.front()][path.back()] != expected) ok = false;
            if (n == 1 && path != std::vector<long long>{0}) ok = false;
        }

        // tree_center と tree_diameter_endpoint_groups (重みなし)
        long long diam = 0, rad = 1LL << 60;
        std::vector<long long> ecc(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) ecc[i] = std::max(ecc[i], du[i][j]);
            diam = std::max(diam, ecc[i]);
            rad = std::min(rad, ecc[i]);
        }
        std::vector<long long> center;
        for (int i = 0; i < n; i++) {
            if (ecc[i] == rad) center.push_back(i);
        }
        if (tree_center(tree) != center) ok = false;
        auto groups = tree_diameter_endpoint_groups(tree);
        std::vector<int> gid(n, -1);
        for (int k = 0; k < static_cast<int>(groups.size()); k++) {
            if (groups[k].empty()) ok = false;
            for (long long v : groups[k]) {
                if (gid[v] != -1) ok = false;
                gid[v] = k;
            }
        }
        if (n == 1) {
            if (groups != std::vector<std::vector<long long>>{{0}}) ok = false;
        } else {
            if (groups.size() < 2) ok = false;
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    bool across = gid[i] != -1 && gid[j] != -1 && gid[i] != gid[j];
                    if (across != (du[i][j] == diam)) ok = false;
                }
            }
        }
    }

    // rooted_tree_isomorphism: 部分木を括弧列 (子の括弧列を整列して並べたもの) にした正規形と比べる
    for (int rep = 0; rep < 2000 && ok; rep++) {
        int n = rng() % 12 + 1, root = rng() % n;
        Tree<int> tree(n);
        std::vector<std::vector<int>> adj(n);
        for (int i = 1; i < n; i++) {
            // 小さい木では同型な部分木がよく出るように、親を近くから選ぶことも多くする
            int p = rng() % 2 ? i - 1 : rng() % i;
            tree.add_edge(i, p);
            adj[i].push_back(p), adj[p].push_back(i);
        }
        std::vector<std::string> canon(n);
        auto dfs = [&](auto self, int u, int par) -> void {
            std::vector<std::string> cs;
            for (int v : adj[u]) {
                if (v == par) continue;
                self(self, v, u);
                cs.push_back(canon[v]);
            }
            std::sort(cs.begin(), cs.end());
            canon[u] = "(";
            for (auto& c : cs) canon[u] += c;
            canon[u] += ")";
        };
        dfs(dfs, root, -1);
        auto id = rooted_tree_isomorphism(tree, root);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if ((id[i] == id[j]) != (canon[i] == canon[j])) ok = false;
            }
        }
        // 番号は 0 から隙間なく振る
        std::vector<long long> sorted = id;
        std::sort(sorted.begin(), sorted.end());
        sorted.erase(std::unique(sorted.begin(), sorted.end()), sorted.end());
        if (sorted.back() != static_cast<long long>(sorted.size()) - 1) ok = false;
    }
    Tree<int> tree(5);
    tree.add_edge(0, 3, 7);
    tree.add_edge(1, 3, 4);
    tree.add_edge(2, 0, 2);
    tree.add_edge(3, 4, 9);
    if (prufer_code(tree) != std::vector<long long>{3, 0, 3}) ok = false;

    for (long long n = 2; n <= 6 && ok; n++) {
        std::vector<long long> code(n - 2);
        long long count = 1;
        for (long long i = 0; i < n - 2; i++) count *= n;
        for (long long i = 0; i < count && ok; i++) {
            long long digits = i;
            for (auto& v : code) {
                v = digits % n;
                digits /= n;
            }
            auto decoded = prufer_code_decode(code);
            if (decoded.size() != n || decoded.edge_count() != n - 1 || prufer_code(decoded) != code) ok = false;
            for (const auto& e : decoded.edges()) {
                if (e.cost != 1) ok = false;
            }
        }
    }

    if (!tree_equal(Tree<>(0), Tree<>(0)) || !tree_equal(Tree<>(1), Tree<>(1)) || tree_equal(Tree<>(1), Tree<>(2))) ok = false;
    if (!tree_isomorphic(Tree<>(0), Tree<>(0)) || !tree_isomorphic(Tree<>(1), Tree<>(1)) || tree_isomorphic(Tree<>(1), Tree<>(2))) ok = false;
    auto star = prufer_code_decode({0, 0});
    auto renamed_star = prufer_code_decode({1, 1});
    auto path = prufer_code_decode({0, 1});
    if (tree_equal(star, renamed_star) || !tree_isomorphic(star, renamed_star) || tree_isomorphic(star, path)) ok = false;

    auto empty_mapping = tree_isomorphic_restore(Tree<>(0), Tree<>(0));
    auto single_mapping = tree_isomorphic_restore(Tree<>(1), Tree<int>(1));
    if (!empty_mapping || !empty_mapping->mapping.empty() || !single_mapping || single_mapping->mapping != std::vector<long long>{0}) ok = false;
    if (tree_isomorphic_restore(Tree<>(1), Tree<>(2))) ok = false;
    if (tree_canonical_form(Tree<>(0)) != TreeCanonicalForm{0, ""}) ok = false;
    if (tree_canonical_form(star) != TreeCanonicalForm{1, "(()()())"}) ok = false;
    if (tree_canonical_form(prufer_code_decode({})) != TreeCanonicalForm{2, "(()())"}) ok = false;
    if (tree_canonical_form(prufer_code_decode({0})) != TreeCanonicalForm{1, "(()())"}) ok = false;

    auto valid_mapping = [](const auto& a, const auto& b, const TreeIsomorphism& iso) {
        long long n = a.size();
        if (static_cast<long long>(iso.mapping.size()) != n) return false;
        std::vector<bool> used(n);
        for (long long v : iso.mapping) {
            if (v < 0 || v >= n || used[v]) return false;
            used[v] = true;
        }
        for (const auto& e : a.edges()) {
            const auto& adj = b[iso.mapping[e.src]];
            if (std::none_of(adj.begin(), adj.end(), [&](const auto& f) { return f.dst == iso.mapping[e.dst]; })) return false;
        }
        return true;
    };

    Tree<signed char> long_path(260);
    Tree<> reversed_path(260);
    for (long long v = 1; v < 260; v++) {
        long_path.add_edge(v - 1, v, -1);
        reversed_path.add_edge(260 - v, 259 - v, 10);
    }
    if (tree_center(long_path) != std::vector<long long>{129, 130}) ok = false;
    if (!tree_equal(long_path, reversed_path) || !tree_isomorphic(long_path, reversed_path)) ok = false;

    for (long long rep = 0; rep < 300 && ok; rep++) {
        long long n = rng() % 5 + 2;
        std::vector<long long> code(n - 2);
        for (auto& v : code) v = rng() % n;
        auto a = prufer_code_decode(code);
        std::vector<long long> perm(n);
        std::iota(perm.begin(), perm.end(), 0LL);
        std::shuffle(perm.begin(), perm.end(), rng);
        Tree<int> renamed(n);
        for (const auto& e : a.edges()) renamed.add_edge(perm[e.src], perm[e.dst], -3);
        if (!tree_isomorphic(a, renamed)) ok = false;
        auto restored = tree_isomorphic_restore(a, renamed);
        if (!restored || !valid_mapping(a, renamed, *restored)) ok = false;
        auto form = tree_canonical_form(a);
        if (form != tree_canonical_form(renamed)) ok = false;

        auto parentheses = [&](auto self, long long v, long long parent) -> std::string {
            std::vector<std::string> children;
            for (const auto& e : a[v]) {
                if (e.dst != parent) children.push_back(self(self, e.dst, v));
            }
            std::sort(children.begin(), children.end());
            std::string result = "(";
            for (const auto& child : children) result += child;
            return result + ')';
        };
        auto center = tree_center(a);
        std::string expected;
        if (center.size() == 1) {
            expected = parentheses(parentheses, center[0], -1);
        } else {
            auto left = parentheses(parentheses, center[0], center[1]), right = parentheses(parentheses, center[1], center[0]);
            if (left > right) std::swap(left, right);
            expected = "(" + left + right + ")";
        }
        if (form.center_count != static_cast<long long>(center.size()) || form.parentheses != expected) ok = false;

        for (auto& v : code) v = rng() % n;
        auto b = prufer_code_decode(code);
        std::vector<std::vector<bool>> adjacent(n, std::vector<bool>(n));
        for (const auto& e : b.edges()) adjacent[e.src][e.dst] = adjacent[e.dst][e.src] = true;
        auto edges = a.edges();
        auto same_edges = [&] {
            return std::all_of(edges.begin(), edges.end(), [&](const auto& e) { return adjacent[perm[e.src]][perm[e.dst]]; });
        };
        std::iota(perm.begin(), perm.end(), 0LL);
        if (tree_equal(a, b) != same_edges()) ok = false;
        bool isomorphic;
        do {
            isomorphic = same_edges();
        } while (!isomorphic && std::next_permutation(perm.begin(), perm.end()));
        if (tree_isomorphic(a, b) != isomorphic) ok = false;
        if ((form == tree_canonical_form(b)) != isomorphic) ok = false;
        restored = tree_isomorphic_restore(a, b);
        if (restored.has_value() != isomorphic || (restored && !valid_mapping(a, b, *restored))) ok = false;
    }
    if (ok) std::cout << "Hello World" << '\n';
}
