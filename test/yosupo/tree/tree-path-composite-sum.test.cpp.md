---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/graph/graph.hpp
    title: "\u30B0\u30E9\u30D5"
  - icon: ':heavy_check_mark:'
    path: src/graph/rerooting-dp.hpp
    title: "\u5168\u65B9\u4F4D\u6728DP"
  - icon: ':heavy_check_mark:'
    path: src/graph/tree.hpp
    title: "\u6728\u306E\u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8"
  - icon: ':heavy_check_mark:'
    path: src/math/modint.hpp
    title: "\u56DB\u5247\u6F14\u7B97\u306B\u304A\u3044\u3066\u81EA\u52D5\u3067 mod\
      \ \u3092\u53D6\u308B\u30AF\u30E9\u30B9"
  - icon: ':heavy_check_mark:'
    path: src/utility/traits.hpp
    title: "\u578B\u7279\u6027"
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/tree_path_composite_sum
    links:
    - https://judge.yosupo.jp/problem/tree_path_composite_sum
  bundledCode: "#line 1 \"test/yosupo/tree/tree-path-composite-sum.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.yosupo.jp/problem/tree_path_composite_sum\"\n\n#include\
    \ <iostream>\n#include <utility>\n#include <vector>\n\n#line 2 \"src/graph/rerooting-dp.hpp\"\
    \n\n/**\n * @file rerooting-dp.hpp\n * @brief \u5168\u65B9\u4F4D\u6728DP\n */\n\
    #include <algorithm>\n#include <cassert>\n#include <optional>\n#include <type_traits>\n\
    #line 13 \"src/graph/rerooting-dp.hpp\"\n\n#line 2 \"src/graph/tree.hpp\"\n\n\
    /**\n * @file tree.hpp\n * @brief \u6728\u306E\u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\
    \u30FC\u30C8\n */\n\n#line 10 \"src/graph/tree.hpp\"\n#include <stack>\n#line\
    \ 14 \"src/graph/tree.hpp\"\n\n#line 2 \"src/graph/graph.hpp\"\n\n/**\n * @file\
    \ graph.hpp\n * @brief \u30B0\u30E9\u30D5\n */\n\n#line 12 \"src/graph/graph.hpp\"\
    \n\n/**\n * @brief \u30B0\u30E9\u30D5\u306E\u6C4E\u7528\u30AF\u30E9\u30B9\n *\n\
    \ * @tparam Cost \u8FBA\u306E\u30B3\u30B9\u30C8\u306E\u578B \u7701\u7565\u3057\
    \u305F\u3089 long long (\u91CD\u307F\u306E\u548C\u3084\u672A\u5230\u9054\u3092\
    \u8868\u3059 max / 4 \u304C\u3042\u3075\u308C\u306B\u304F\u3044\u3088\u3046\u306B\
    )\n */\ntemplate <typename Cost = long long>\nclass Graph {\n   public:\n    /**\n\
    \     * @brief \u6709\u5411\u8FBA\u306E\u69CB\u9020\u4F53\n     *\n     * operator\
    \ long long()\u3092\u5B9A\u7FA9\u3057\u3066\u3044\u308B\u306E\u3067\u3001\u6574\
    \u6570\u578B\u306B\u30AD\u30E3\u30B9\u30C8\u3059\u308B\u3068\u52DD\u624B\u306B\
    dst\u306B\u306A\u308B\n     * \u4F8B\u3048\u3070\u3001\n     * for (auto& e :\
    \ g[v]) \u3092\u3059\u308B\u3068\u3001v\u304B\u3089\u51FA\u308B\u8FBA\u304C\u5217\
    \u6319\u3055\u308C\u308B\u304C\u3001\n     * for (long long dst : g[v]) \u3068\
    \u3059\u308B\u3068\u3001v\u304B\u3089\u51FA\u308B\u8FBA\u306E\u884C\u304D\u5148\
    \u304C\u5217\u6319\u3055\u308C\u308B\n     */\n    struct Edge {\n        long\
    \ long src = -1;  //!< \u59CB\u70B9\n        long long dst = -1;  //!< \u7D42\u70B9\
    \n        Cost cost = {};      //!< \u30B3\u30B9\u30C8\n        long long id =\
    \ -1;   //!< \u8FBA\u306E\u756A\u53F7(\u8FFD\u52A0\u3055\u308C\u305F\u9806\u3001\
    \u7121\u5411\u8FBA\u306E\u5834\u5408\u306Fid\u304C\u540C\u3058\u3067\u65B9\u5411\
    \u304C\u9006\u306E\u3082\u306E\u304C2\u3064\u5B58\u5728\u3059\u308B)\n       \
    \ Edge() = default;\n        Edge(long long src, long long dst, Cost cost = 1,\
    \ long long id = -1) : src(src), dst(dst), cost(cost), id(id) {}\n        operator\
    \ long long() const { return dst; }\n    };\n\n   private:\n    long long n; \
    \                      //!< \u9802\u70B9\u6570\n    long long m;             \
    \          //!< \u8FBA\u6570\n    std::vector<std::vector<Edge>> g;  //!< \u30B0\
    \u30E9\u30D5\u306E\u96A3\u63A5\u30EA\u30B9\u30C8\u8868\u73FE\n\n   public:\n \
    \   /**\n     * @brief \u30C7\u30D5\u30A9\u30EB\u30C8\u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF\n     */\n    Graph() : n(0), m(0), g(0) {}\n    /**\n     * @brief\
    \ \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     * @param n \u9802\u70B9\u6570\
    \n     */\n    explicit Graph(long long n) : n(n), m(0), g(n) {}\n    /**\n  \
    \   * @brief \u9802\u70B9\u6570\n     */\n    long long size() const { return\
    \ n; }\n    /**\n     * @brief \u8FBA\u6570 (\u7121\u5411\u8FBA\u306F 1 \u672C\
    \u3068\u6570\u3048\u308B)\n     */\n    long long edge_count() const { return\
    \ m; }\n    /**\n     * @brief \u7121\u5411\u8FBA\u3092\u8FFD\u52A0\u3059\u308B\
    \n     * @param u \u59CB\u70B9\n     * @param v \u7D42\u70B9\n     * @param w\
    \ \u30B3\u30B9\u30C8 \u7701\u7565\u3057\u305F\u30891\n     */\n    void add_edge(long\
    \ long u, long long v, Cost w = 1) {\n        assert(0 <= u && u < n && 0 <= v\
    \ && v < n);\n        g[u].push_back({u, v, w, m});\n        g[v].push_back({v,\
    \ u, w, m++});\n    }\n    /**\n     * @brief \u6709\u5411\u8FBA\u3092\u8FFD\u52A0\
    \u3059\u308B\n     * @param u \u59CB\u70B9\n     * @param v \u7D42\u70B9\n   \
    \  * @param w \u30B3\u30B9\u30C8 \u7701\u7565\u3057\u305F\u30891\n     */\n  \
    \  void add_directed_edge(long long u, long long v, Cost w = 1) {\n        assert(0\
    \ <= u && u < n && 0 <= v && v < n);\n        g[u].push_back({u, v, w, m++});\n\
    \    }\n    /**\n     * @brief \u8FBA\u306E\u60C5\u5831\u3092\u6A19\u6E96\u5165\
    \u529B\u304B\u3089\u53D7\u3051\u53D6\u3063\u3066\u8FFD\u52A0\u3059\u308B\n   \
    \  * @param m \u8FBA\u306E\u6570\n     * @param padding \u9802\u70B9\u756A\u53F7\
    \u3092\u5165\u529B\u304B\u3089\u3044\u304F\u3064\u305A\u3089\u3059\u304B \u7701\
    \u7565\u3057\u305F\u3089-1\n     * @param weighted \u8FBA\u306E\u91CD\u307F\u304C\
    \u5165\u529B\u3055\u308C\u308B\u304B \u7701\u7565\u3057\u305F\u3089false\u3068\
    \u306A\u308A\u3001\u91CD\u307F1\u3067\u8FBA\u304C\u8FFD\u52A0\u3055\u308C\u308B\
    \n     * @param directed \u6709\u5411\u30B0\u30E9\u30D5\u304B\u3069\u3046\u304B\
    \ \u7701\u7565\u3057\u305F\u3089false\n     */\n    void read(long long m, long\
    \ long padding = -1, bool weighted = false, bool directed = false) {\n       \
    \ for (long long i = 0; i < m; i++) {\n            long long u, v;\n         \
    \   std::cin >> u >> v;\n            u += padding, v += padding;\n           \
    \ Cost c(1);\n            if (weighted)\n                std::cin >> c;\n    \
    \        if (directed)\n                add_directed_edge(u, v, c);\n        \
    \    else\n                add_edge(u, v, c);\n        }\n    }\n    /**\n   \
    \  * @brief \u3042\u308B\u9802\u70B9\u304B\u3089\u51FA\u308B\u8FBA\u3092\u5217\
    \u6319\u3059\u308B\n     * @param v \u9802\u70B9\u756A\u53F7\n     * @return const\
    \ std::vector<Edge>& v\u304B\u3089\u51FA\u308B\u8FBA\u306E\u30EA\u30B9\u30C8\n\
    \     */\n    const std::vector<Edge>& operator[](long long v) const {\n     \
    \   assert(0 <= v && v < n);\n        return g[v];\n    }\n    /**\n     * @brief\
    \ \u8FBA\u306E\u30EA\u30B9\u30C8\n     * @return std::vector<Edge> \u8FBA\u306E\
    \u30EA\u30B9\u30C8(id\u306E\u6607\u9806)\n     *\n     * \u7121\u5411\u8FBA\u306F\
    \u4EE3\u8868\u3057\u30661\u3064\u3060\u3051\u683C\u7D0D\u3055\u308C\u308B\u3002\
    \u305D\u306E src \u3068 dst \u306E\u5411\u304D\u306F\u898F\u5B9A\u3057\u306A\u3044\
    \n     * \u6709\u5411\u8FBA\u306F\u8FFD\u52A0\u3057\u305F\u3068\u304D\u306E\u5411\
    \u304D\u306E\u307E\u307E\u683C\u7D0D\u3055\u308C\u308B\n     */\n    std::vector<Edge>\
    \ edges() const {\n        std::vector<Edge> res(m);\n        for (long long i\
    \ = 0; i < n; i++) {\n            for (auto& e : g[i]) {\n                res[e.id]\
    \ = e;\n            }\n        }\n        return res;\n    }\n};\n\n/**\n * @brief\
    \ \u7D4C\u8DEF (\u8DEF\u30FB\u9589\u8DEF)\u3002\u9577\u3055 cost\u3001\u305F\u3069\
    \u308B\u9802\u70B9\u306E\u5217 vertices\u3001\u305F\u3069\u308B\u8FBA\u306E\u5217\
    \ edges\n *\n * edges[k] \u306F vertices[k] \u304B\u3089 vertices[k + 1] \u3078\
    \u5411\u304B\u3046 (edges[k].src == vertices[k]\u3001edges[k].dst == vertices[k\
    \ + 1])\n * vertices \u306F edges \u3088\u308A 1 \u3064\u591A\u3044\u3002\u8FBA\
    \u304C\u306A\u304F\u3066\u3082\u59CB\u70B9 1 \u3064\u304C\u5165\u308B\u3002\u9589\
    \u8DEF\u306A\u3089 vertices.front() == vertices.back()\n * auto [cost, vertices,\
    \ edges] = *shortest_path(g, s, t); \u306E\u3088\u3046\u306B\u53D7\u3051\u53D6\
    \u308C\u308B\n */\ntemplate <typename Cost>\nstruct Path {\n    Cost cost;   \
    \                                   //!< \u9577\u3055 (\u8FBA\u306E\u30B3\u30B9\
    \u30C8\u306E\u548C)\n    std::vector<long long> vertices;                //!<\
    \ \u305F\u3069\u308B\u9802\u70B9 (\u59CB\u70B9\u304B\u3089\u9806\u306B)\n    std::vector<typename\
    \ Graph<Cost>::Edge> edges;  //!< \u305F\u3069\u308B\u8FBA (\u59CB\u70B9\u5074\
    \u304B\u3089\u9806\u306B)\n};\n\nnamespace internal_graph {\n/**\n * @brief \u59CB\
    \u70B9 s \u3068\u3001s \u304B\u3089\u305F\u3069\u308B\u9806\u306B\u4E26\u3079\u305F\
    \u8FBA edges \u304B\u3089 Path \u3092\u4F5C\u308B\u3002cost \u306F\u8FBA\u306E\
    \u30B3\u30B9\u30C8\u306E\u548C\n */\ntemplate <typename Cost>\nPath<Cost> make_path(long\
    \ long s, std::vector<typename Graph<Cost>::Edge> edges) {\n    Path<Cost> res{Cost{},\
    \ {s}, std::move(edges)};\n    for (const auto& e : res.edges) {\n        assert(e.src\
    \ == res.vertices.back());\n        res.cost += e.cost;\n        res.vertices.push_back(e.dst);\n\
    \    }\n    return res;\n}\n}  // namespace internal_graph\n#line 16 \"src/graph/tree.hpp\"\
    \n\ntemplate <typename>\nclass RootedTree;\ntemplate <typename>\nclass DoublingClimbTree;\n\
    \n/**\n * @brief \u6839\u306A\u3057\u6728\n *\n * @tparam Cost = long long \u8FBA\
    \u306E\u91CD\u307F\n *\n * Graph<Cost>\u3092\u7D99\u627F\u3057\u3001\u3059\u3079\
    \u3066\u7121\u5411\u8FBA\u3067\u8868\u3059\n */\ntemplate <typename Cost = long\
    \ long>\nstruct Tree : private Graph<Cost> {\n    // Graph<Cost>* g = new Tree<Cost>();\
    \ \u304C\u3067\u304D\u3066\u3057\u307E\u3046\u3068\u3001delete\u6642\u306B\u30E1\
    \u30E2\u30EA\u30EA\u30FC\u30AF\u304C\u767A\u751F\n    // \u56DE\u907F\u3059\u308B\
    \u305F\u3081private\u7D99\u627F\u306B\u3057\u3066\u3001\u516C\u958B\u3059\u308B\
    \u30E1\u30F3\u30D0\u3092using\u5BA3\u8A00\u3059\u308B\n    // add_directed_edge\
    \ \u306F\u6728\u3067\u306A\u304F\u306A\u308B\u306E\u3067\u516C\u958B\u3057\u306A\
    \u3044 (read \u306F Tree::read \u3067\u96A0\u3059)\n    using Edge = typename\
    \ Graph<Cost>::Edge;\n    using Graph<Cost>::size;\n    using Graph<Cost>::edge_count;\n\
    \    using Graph<Cost>::Graph;\n    using Graph<Cost>::add_edge;\n    using Graph<Cost>::operator[];\n\
    \    using Graph<Cost>::edges;\n\n    /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\
    \u30E9\u30AF\u30BF\n     *\n     * @param n \u30CE\u30FC\u30C9\u6570\n     */\n\
    \    explicit Tree(long long n = 0) : Graph<Cost>(n) {}\n\n    /**\n     * @brief\
    \ Graph \u3068\u3057\u3066\u898B\u308B\n     *\n     * Graph \u3092\u53D7\u3051\
    \u53D6\u308B\u95A2\u6570 (shortest_path_dijkstra \u306A\u3069) \u306B\u6E21\u3059\
    \u3068\u304D\u306B\u4F7F\u3046\n     * @return const Graph<Cost>& \u3053\u306E\
    \u6728\u3092\u8868\u3059\u30B0\u30E9\u30D5\n     */\n    const Graph<Cost>& graph()\
    \ const { return *this; }\n\n    /**\n     * @brief \u8FBA\u306E\u60C5\u5831\u3092\
    \u6A19\u6E96\u5165\u529B\u304B\u3089\u53D7\u3051\u53D6\u3063\u3066\u8FFD\u52A0\
    \u3059\u308B\n     * @param padding  = -1 \u9802\u70B9\u756A\u53F7\u3092\u5165\
    \u529B\u304B\u3089\u3044\u304F\u3064\u305A\u3089\u3059\u304B\n     * @param weighted\
    \ = false \u8FBA\u306E\u91CD\u307F\u304C\u5165\u529B\u3055\u308C\u308B\u304B\n\
    \     */\n    void read(long long padding = -1, bool weighted = false) {\n   \
    \     Graph<Cost>::read(this->size() - 1, padding, weighted, false);\n    }\n\n\
    \    /**\n     * @brief \u6839\u4ED8\u304D\u6728\u306B\u3059\u308B\n     *\n \
    \    * @param root \u6839\n     * @return RootedTree<Cost> \u6839\u4ED8\u304D\u6728\
    \u306E\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\n     */\n    [[nodiscard]]\n    RootedTree<Cost>\
    \ rooted(long long root) const& {\n        return RootedTree<Cost>(*this, root);\n\
    \    }\n    /**\n     * @brief \u6839\u4ED8\u304D\u6728\u306B\u3057\u3066\u8FD4\
    \u3059\n     *\n     * @param root \u6839\n     * @return RootedTree<Cost> \u6839\
    \u4ED8\u304D\u6728\u306E\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\n     */\n    [[nodiscard]]\n\
    \    RootedTree<Cost> rooted(long long root) && {\n        return RootedTree<Cost>(std::move(*this),\
    \ root);\n    }\n\n    /**\n     * @brief \u30C0\u30D6\u30EA\u30F3\u30B0LCA\u304C\
    \u4F7F\u3048\u308B\u6839\u4ED8\u304D\u6728\u3092\u8FD4\u3059\n     *\n     * @param\
    \ root \u6839\n     * @return DoublingClimbTree<Cost> \u30C0\u30D6\u30EA\u30F3\
    \u30B0\u6E08\u307F\u6839\u4ED8\u304D\u6728\u306E\u30AA\u30D6\u30B8\u30A7\u30AF\
    \u30C8\n     */\n    [[nodiscard]]\n    DoublingClimbTree<Cost> binary_lifting(long\
    \ long root) const& {\n        RootedTree rooted_tree(*this, root);\n        return\
    \ DoublingClimbTree<Cost>(std::move(rooted_tree));\n    }\n    /**\n     * @brief\
    \ \u30C0\u30D6\u30EA\u30F3\u30B0LCA\u304C\u4F7F\u3048\u308B\u6839\u4ED8\u304D\u6728\
    \u3092\u8FD4\u3059\n     *\n     * @param root \u6839\n     * @return DoublingClimbTree<Cost>\
    \ \u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\u307F\u6839\u4ED8\u304D\u6728\u306E\u30AA\
    \u30D6\u30B8\u30A7\u30AF\u30C8\n     */\n    [[nodiscard]]\n    DoublingClimbTree<Cost>\
    \ binary_lifting(long long root) && {\n        RootedTree rooted_tree(std::move(*this),\
    \ root);\n        return DoublingClimbTree<Cost>(std::move(rooted_tree));\n  \
    \  }\n};\n\n/**\n * @brief \u6839\u4ED8\u304D\u6728\n *\n * @tparam Cost = long\
    \ long \u8FBA\u306E\u30B3\u30B9\u30C8\n */\ntemplate <typename Cost = long long>\n\
    class RootedTree : private Tree<Cost> {\n   public:\n    using Edge = typename\
    \ Tree<Cost>::Edge;\n    using Tree<Cost>::size;\n    using Tree<Cost>::edge_count;\n\
    \    using Tree<Cost>::edges;\n    using Tree<Cost>::graph;\n\n   private:\n \
    \   long long _root;                                           //!< \u6839\n \
    \   std::vector<Edge> _par;                                    //!< \u89AA\u3078\
    \u5411\u304B\u3046\u8FBA\n    std::vector<std::vector<Edge>> _child;         \
    \            //!< \u5B50\u3078\u5411\u304B\u3046\u8FBA\u306E\u30EA\u30B9\u30C8\
    \n    std::vector<Cost> _depth;                                  //!< \u6DF1\u3055\
    \u306E\u30EA\u30B9\u30C8\n    std::vector<Cost> _height;                     \
    \            //!< \u90E8\u5206\u6728\u306E\u9AD8\u3055\u306E\u30EA\u30B9\u30C8\
    \n    std::vector<long long> _unweighted_depth;                  //!< \u91CD\u307F\
    \u306A\u3057\u306E\u6DF1\u3055\u306E\u30EA\u30B9\u30C8\n    std::vector<long long>\
    \ _unweighted_height;                 //!< \u91CD\u307F\u306A\u3057\u306E\u90E8\
    \u5206\u6728\u306E\u9AD8\u3055\u306E\u30EA\u30B9\u30C8\n    std::vector<long long>\
    \ _sz;                                //!< \u90E8\u5206\u6728\u306E\u9802\u70B9\
    \u6570\u306E\u30EA\u30B9\u30C8\n    std::vector<long long> _preorder;        \
    \                  //!< \u5148\u884C\u9806\u5DE1\u56DE\n    std::vector<long long>\
    \ _postorder;                         //!< \u5F8C\u884C\u9806\u5DE1\u56DE\n  \
    \  std::vector<std::pair<long long, long long>> _euler_tour;  //!< \u30AA\u30A4\
    \u30E9\u30FC\u30C4\u30A2\u30FC DFS\u4E2D\u306B\u3068\u304A\u3063\u305F\u9802\u70B9\
    \u306E(\u9802\u70B9\u756A\u53F7,\u305D\u306E\u9802\u70B9\u3092\u901A\u3063\u305F\
    \u56DE\u6570)\u306E\u30EA\u30B9\u30C8\n\n   public:\n    /**\n     * @brief \u9802\
    \u70B9 v \u304B\u3089\u51FA\u308B\u8FBA\u3092\u5217\u6319\u3059\u308B\n     */\n\
    \    const std::vector<Edge>& operator[](long long v) const { return Tree<Cost>::operator[](v);\
    \ }\n\n    /** @brief \u6839 */\n    long long root() const { return _root; }\n\
    \    /** @brief \u9802\u70B9 v \u306E\u89AA\u3078\u5411\u304B\u3046\u8FBA (\u6839\
    \u3067\u306F dst == -1) */\n    const Edge& parent_edge(long long v) const {\n\
    \        assert(0 <= v && v < size());\n        return _par[v];\n    }\n    /**\
    \ @brief \u9802\u70B9 v \u306E\u5B50\u3078\u5411\u304B\u3046\u8FBA */\n    const\
    \ std::vector<Edge>& children(long long v) const {\n        assert(0 <= v && v\
    \ < size());\n        return _child[v];\n    }\n    /** @brief \u9802\u70B9 v\
    \ \u306E\u6839\u304B\u3089\u306E\u8DDD\u96E2 */\n    Cost depth(long long v) const\
    \ {\n        assert(0 <= v && v < size());\n        return _depth[v];\n    }\n\
    \    /** @brief \u9802\u70B9 v \u306E\u90E8\u5206\u6728\u306E\u9AD8\u3055 */\n\
    \    Cost height(long long v) const {\n        assert(0 <= v && v < size());\n\
    \        return _height[v];\n    }\n    /** @brief \u9802\u70B9 v \u306E\u6839\
    \u304B\u3089\u306E\u8FBA\u6570 */\n    long long unweighted_depth(long long v)\
    \ const {\n        assert(0 <= v && v < size());\n        return _unweighted_depth[v];\n\
    \    }\n    /** @brief \u9802\u70B9 v \u306E\u90E8\u5206\u6728\u306E\u9AD8\u3055\
    \ (\u8FBA\u6570) */\n    long long unweighted_height(long long v) const {\n  \
    \      assert(0 <= v && v < size());\n        return _unweighted_height[v];\n\
    \    }\n    /** @brief \u9802\u70B9 v \u306E\u90E8\u5206\u6728\u306E\u9802\u70B9\
    \u6570 */\n    long long subtree_size(long long v) const {\n        assert(0 <=\
    \ v && v < size());\n        return _sz[v];\n    }\n    /** @brief \u884C\u304D\
    \u304C\u3051\u9806 */\n    const std::vector<long long>& preorder() const { return\
    \ _preorder; }\n    /** @brief \u5E30\u308A\u304C\u3051\u9806 */\n    const std::vector<long\
    \ long>& postorder() const { return _postorder; }\n    /** @brief \u30AA\u30A4\
    \u30E9\u30FC\u30C4\u30A2\u30FC (\u9802\u70B9\u3068\u8A2A\u554F\u56DE\u6570\u306E\
    \u7D44) */\n    const std::vector<std::pair<long long, long long>>& euler_tour()\
    \ const { return _euler_tour; }\n\n    RootedTree() = delete;\n\n    /**\n   \
    \  * @brief \u89AA\u306E\u9802\u70B9\u306E\u30EA\u30B9\u30C8\u304B\u3089\u6839\
    \u304C0\u306E\u6839\u4ED8\u304D\u6728\u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\
    \u30B9\u30C8\u30E9\u30AF\u30BF\n     *\n     * @tparam T \u9802\u70B9\u756A\u53F7\
    \u306E\u6574\u6570\u578B (long long \u3084 int)\n     * @param par_ \u9802\u70B9\
    0\u4EE5\u5916\u306E\u89AA\u306E\u9802\u70B9\u306E\u30EA\u30B9\u30C8\n     * @param\
    \ padding = -1 par\u306E\u9802\u70B9\u756A\u53F7\u3092\u3044\u304F\u3064\u305A\
    \u3089\u3059\u304B\n     */\n    template <typename T = long long>\n    explicit\
    \ RootedTree(const std::vector<T>& par_, long long padding = -1) : Tree<Cost>(par_.size()\
    \ + 1), _root(0) {\n        static_assert(std::is_integral_v<T>, \"RootedTree:\
    \ par_ must be a vector of integers\");\n        for (long long i = 0; i < static_cast<long\
    \ long>(par_.size()); i++) {\n            this->add_edge(i + 1, par_[i] + padding);\n\
    \        }\n        build();\n    }\n    /**\n     * @brief Tree\u304B\u3089\u6839\
    \u4ED8\u304D\u6728\u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF(\u30B3\u30D4\u30FC)\n     *\n     * @param tree Tree \u9802\u70B9\
    \u65701\u4EE5\u4E0A\n     * @param root \u6839\n     */\n    RootedTree(const\
    \ Tree<Cost>& tree, long long root) : Tree<Cost>(tree), _root(root) {\n      \
    \  build();\n    }\n    /**\n     * @brief Tree\u304B\u3089\u6839\u4ED8\u304D\u6728\
    \u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF(\u30E0\
    \u30FC\u30D6)\n     *\n     * @param tree Tree\n     * @param root \u6839\n  \
    \   */\n    RootedTree(Tree<Cost>&& tree, long long root) : Tree<Cost>(std::move(tree)),\
    \ _root(root) {\n        build();\n    }\n\n    /**\n     * @brief \u30C0\u30D6\
    \u30EA\u30F3\u30B0LCA\u304C\u4F7F\u3048\u308B\u6839\u4ED8\u304D\u6728\u3092\u5F97\
    \u308B\n     *\n     * @return DoublingClimbTree<Cost> \u30C0\u30D6\u30EA\u30F3\
    \u30B0\u6E08\u307F\u6839\u4ED8\u304D\u6728\u306E\u30AA\u30D6\u30B8\u30A7\u30AF\
    \u30C8\n     */\n    [[nodiscard]]\n    DoublingClimbTree<Cost> binary_lifting()\
    \ const& {\n        return DoublingClimbTree<Cost>(*this);\n    }\n\n    /**\n\
    \     * @brief \u30C0\u30D6\u30EA\u30F3\u30B0LCA\u304C\u4F7F\u3048\u308B\u6839\
    \u4ED8\u304D\u6728\u3092\u5F97\u308B\n     *\n     * @return DoublingClimbTree<Cost>\
    \ \u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\u307F\u6839\u4ED8\u304D\u6728\u306E\u30AA\
    \u30D6\u30B8\u30A7\u30AF\u30C8\n     */\n    [[nodiscard]]\n    DoublingClimbTree<Cost>\
    \ binary_lifting() && {\n        return DoublingClimbTree<Cost>(std::move(*this));\n\
    \    }\n\n   private:\n    void build() {\n        long long n = this->size();\n\
    \        assert(n > 0);\n        assert(0 <= _root && _root < n);\n        _par.resize(n);\n\
    \        _par[_root] = {_root, -1, 0, -1};\n        _child.resize(n);\n      \
    \  _depth.resize(n);\n        _unweighted_depth.resize(n);\n        _height.resize(n);\n\
    \        _unweighted_height.resize(n);\n        _sz.resize(n);\n        std::vector<int>\
    \ iter(n);\n        std::stack<std::pair<int, int>> stk;\n        stk.emplace(_root,\
    \ 0);\n        while (!stk.empty()) {\n            auto [u, cnt] = stk.top();\n\
    \            stk.pop();\n            _euler_tour.emplace_back(u, cnt);\n     \
    \       if (iter[u] == 0) _preorder.push_back(u);\n            while (iter[u]\
    \ < static_cast<int>((*this)[u].size()) && (*this)[u][iter[u]].dst == _par[u])\
    \ iter[u]++;\n            if (iter[u] == static_cast<int>((*this)[u].size()))\
    \ {\n                _postorder.push_back(u);\n                _sz[u] = 1;\n \
    \               _height[u] = 0;\n                _unweighted_height[u] = 0;\n\
    \                for (auto& e : _child[u]) {\n                    _sz[u] += _sz[e.dst];\n\
    \                    if (_height[u] < _height[e.dst] + e.cost) {\n           \
    \             _height[u] = _height[e.dst] + e.cost;\n                    }\n \
    \                   if (_unweighted_height[u] < _unweighted_height[e.dst] + 1)\
    \ {\n                        _unweighted_height[u] = _unweighted_height[e.dst]\
    \ + 1;\n                    }\n                }\n            } else {\n     \
    \           auto& e = (*this)[u][iter[u]++];\n                _par[e.dst] = {e.dst,\
    \ u, e.cost, e.id};\n                _child[u].push_back(e);\n               \
    \ _depth[e.dst] = _depth[u] + e.cost;\n                _unweighted_depth[e.dst]\
    \ = _unweighted_depth[u] + 1;\n                stk.emplace(u, cnt + 1);\n    \
    \            stk.emplace(e.dst, 0);\n            }\n        }\n    }\n};\n\n/**\n\
    \ * @brief \u89AA\u9802\u70B9\u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\u307F\u6839\u4ED8\
    \u304D\u6728\n *\n * @tparam Cost = long long \u8FBA\u306E\u91CD\u307F(\u6CE8\
    : hop\u3067\u306F\u6839\u306E\u91CD\u307F\u306F\u8003\u3048\u306A\u3044)\n */\n\
    template <typename Cost = long long>\nclass DoublingClimbTree : private RootedTree<Cost>\
    \ {\n   public:\n    using Edge = typename RootedTree<Cost>::Edge;\n    using\
    \ RootedTree<Cost>::size;\n    using RootedTree<Cost>::edge_count;\n    using\
    \ RootedTree<Cost>::operator[];\n    using RootedTree<Cost>::edges;\n    using\
    \ RootedTree<Cost>::graph;\n    using RootedTree<Cost>::root;\n    using RootedTree<Cost>::parent_edge;\n\
    \    using RootedTree<Cost>::children;\n    using RootedTree<Cost>::depth;\n \
    \   using RootedTree<Cost>::height;\n    using RootedTree<Cost>::unweighted_depth;\n\
    \    using RootedTree<Cost>::unweighted_height;\n    using RootedTree<Cost>::subtree_size;\n\
    \    using RootedTree<Cost>::preorder;\n    using RootedTree<Cost>::postorder;\n\
    \    using RootedTree<Cost>::euler_tour;\n\n   private:\n    long long h;    \
    \                                   //!< \u30C0\u30D6\u30EA\u30F3\u30B0\u306E\u56DE\
    \u6570\n    std::vector<std::vector<long long>> doubling_par;  //!< j\u304B\u3089\
    (1<<i)\u9802\u70B9\u767B\u3063\u305F\u9802\u70B9(\u5B58\u5728\u3057\u306A\u3044\
    \u5834\u5408\u306F-1)\n\n   public:\n    DoublingClimbTree() = delete;\n\n   \
    \ /**\n     * @brief RootedTree\u304B\u3089\u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\
    \u307F\u6839\u4ED8\u304D\u6728\u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\
    \u30C8\u30E9\u30AF\u30BF(\u30B3\u30D4\u30FC)\n     *\n     * @param tree RootedTree\n\
    \     */\n    explicit DoublingClimbTree(const RootedTree<Cost>& tree) : RootedTree<Cost>(tree)\
    \ {\n        build();\n    }\n\n    /**\n     * @brief RootedTree\u304B\u3089\u30C0\
    \u30D6\u30EA\u30F3\u30B0\u6E08\u307F\u6839\u4ED8\u304D\u6728\u3092\u69CB\u7BC9\
    \u3059\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF(\u30E0\u30FC\u30D6)\n \
    \    *\n     * @param tree RootedTree\n     */\n    DoublingClimbTree(RootedTree<Cost>&&\
    \ tree) : RootedTree<Cost>(std::move(tree)) {\n        build();\n    }\n\n   \
    \ /**\n     * @brief \u89AA\u306E\u9802\u70B9\u306E\u30EA\u30B9\u30C8\u304B\u3089\
    \u6839\u304C0\u306E\u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\u307F\u6839\u4ED8\u304D\
    \u6728\u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\
    \n     *\n     * @tparam T \u9802\u70B9\u756A\u53F7\u306E\u6574\u6570\u578B (long\
    \ long \u3084 int)\n     * @param par_ \u9802\u70B90\u4EE5\u5916\u306E\u89AA\u306E\
    \u9802\u70B9\u306E\u30EA\u30B9\u30C8\n     * @param padding = -1 par\u306E\u9802\
    \u70B9\u756A\u53F7\u3092\u3044\u304F\u3064\u305A\u3089\u3059\u304B\n     */\n\
    \    template <typename T = long long>\n    explicit DoublingClimbTree(const std::vector<T>&\
    \ par_, long long padding = -1) : RootedTree<Cost>(par_, padding) {\n        build();\n\
    \    }\n    /**\n     * @brief Tree\u304B\u3089\u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\
    \u307F\u6839\u4ED8\u304D\u6728\u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\
    \u30C8\u30E9\u30AF\u30BF(\u30B3\u30D4\u30FC)\n     *\n     * @param tree Tree\n\
    \     * @param root \u6839\n     */\n    DoublingClimbTree(const Tree<Cost>& tree,\
    \ long long root) : RootedTree<Cost>(tree, root) {\n        build();\n    }\n\
    \    /**\n     * @brief Tree\u304B\u3089\u30C0\u30D6\u30EA\u30F3\u30B0\u6E08\u307F\
    \u6839\u4ED8\u304D\u6728\u3092\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\u30C8\
    \u30E9\u30AF\u30BF(\u30E0\u30FC\u30D6)\n     *\n     * @param tree Tree\n    \
    \ * @param root \u6839\n     */\n    DoublingClimbTree(Tree<Cost>&& tree, long\
    \ long root) : RootedTree<Cost>(std::move(tree), root) {\n        build();\n \
    \   }\n\n    /**\n     * @brief \u9802\u70B9u\u304B\u3089k\u56DE\u3092\u6839\u306E\
    \u65B9\u5411\u306B\u9061\u3063\u305F\u9802\u70B9\n     *\n     * @param u \u5143\
    \u306E\u9802\u70B9\n     * @param k \u767B\u308B\u6BB5\u6570\n     * @return long\
    \ long k\u56DE\u767B\u3063\u305F\u9802\u70B9 (\u5B58\u5728\u3057\u306A\u3051\u308C\
    \u3070 -1)\n     */\n    long long hop(long long u, long long k) const {\n   \
    \     assert(0 <= u && u < this->size() && k >= 0);\n        if (k > this->unweighted_depth(u))\
    \ return -1;\n        for (long long i = 0; i < h; i++) {\n            if (k >>\
    \ i & 1) u = doubling_par[i][u];\n            if (u == -1) return -1;\n      \
    \  }\n        return u;\n    }\n\n    /**\n     * @brief \u6700\u5C0F\u5171\u901A\
    \u7956\u5148\n     *\n     * @param u \u9802\u70B91\n     * @param v \u9802\u70B9\
    2\n     * @return long long LCA\u306E\u9802\u70B9\u756A\u53F7\n     */\n    long\
    \ long lca(long long u, long long v) const {\n        assert(0 <= u && u < this->size()\
    \ && 0 <= v && v < this->size());\n        if (this->unweighted_depth(u) > this->unweighted_depth(v))\
    \ std::swap(u, v);\n        v = hop(v, this->unweighted_depth(v) - this->unweighted_depth(u));\n\
    \        if (u == v) return u;\n        for (long long i = h - 1; i >= 0; i--)\
    \ {\n            long long nu = doubling_par[i][u];\n            long long nv\
    \ = doubling_par[i][v];\n            if (nu == -1) continue;\n            if (nu\
    \ != nv) {\n                u = nu;\n                v = nv;\n            }\n\
    \        }\n        return this->parent_edge(u);\n    }\n\n    /**\n     * @brief\
    \ \u9802\u70B9\u9593\u8DDD\u96E2(\u91CD\u307F\u4ED8\u304D)\n     *\n     * @param\
    \ u \u9802\u70B91\n     * @param v \u9802\u70B92\n     * @return Cost u\u3068\
    v\u9593\u306E\u6700\u77ED\u7D4C\u8DEF\u306E\u8FBA\u306E\u91CD\u307F\u306E\u548C\
    \n     */\n    Cost dist(long long u, long long v) const {\n        assert(0 <=\
    \ u && u < this->size() && 0 <= v && v < this->size());\n        return this->depth(u)\
    \ + this->depth(v) - this->depth(lca(u, v)) * 2;\n    }\n\n   private:\n    void\
    \ build() {\n        long long n = this->size();\n        h = 1;\n        while\
    \ ((1LL << h) < n) h++;\n        doubling_par.assign(h, std::vector<long long>(n,\
    \ -1));\n        for (long long i = 0; i < n; i++) doubling_par[0][i] = this->parent_edge(i);\n\
    \        for (long long i = 0; i < h - 1; i++) {\n            for (long long j\
    \ = 0; j < n; j++) {\n                if (doubling_par[i][j] != -1) {\n      \
    \              doubling_par[i + 1][j] = doubling_par[i][doubling_par[i][j]];\n\
    \                }\n            }\n        }\n    }\n};\n#line 15 \"src/graph/rerooting-dp.hpp\"\
    \n\n/** @brief \u8FBA\u3092\u5207\u3063\u305F\u3068\u304D\u306E\u4E21\u5074\u306E\
    \ DP \u5024 */\ntemplate <typename V>\nstruct RerootingDPEdge {\n    long long\
    \ src;  //!< \u8FBA\u306E\u7247\u7AEF (\u9802\u70B9 0 \u3092\u6839\u3068\u3057\
    \u305F\u3068\u304D\u306E\u89AA)\n    long long dst;  //!< \u8FBA\u306E\u3082\u3046\
    \u7247\u7AEF (\u5B50)\n    V src_dp;       //!< src \u5074\u306E\u6210\u5206\u3092\
    \ src \u3067\u6839\u4ED8\u3051\u305F DP \u5024\n    V dst_dp;       //!< dst \u5074\
    \u306E\u6210\u5206\u3092 dst \u3067\u6839\u4ED8\u3051\u305F DP \u5024\n};\n\n\
    /** @brief \u6728\u5168\u4F53\u3068\u3001\u5404\u8FBA\u3092\u5207\u3063\u305F\u3068\
    \u304D\u306E\u5168\u65B9\u4F4D\u6728 DP \u306E\u7D50\u679C */\ntemplate <typename\
    \ V>\nstruct RerootingDP {\n    std::vector<V> vertices;                //!< \u9802\
    \u70B9\u756A\u53F7\u9806\u306E\u6728\u5168\u4F53\u306E DP \u5024\n    std::vector<RerootingDPEdge<V>>\
    \ edges;  //!< \u8FBA\u756A\u53F7\u9806\u306E\u4E21\u5074\u306E DP \u5024\n};\n\
    \nnamespace internal_rerooting_dp {\n\ntemplate <bool WithEdges, typename V, typename\
    \ E, class Merge, class AddEdge, class AddNode, typename Cost>\nRerootingDP<V>\
    \ solve(const Tree<Cost>& tree, const E& e, Merge& merge, AddEdge& addedge, AddNode&\
    \ addnode) {\n    static_assert(std::is_invocable_r_v<E, Merge, E, E>);\n    static_assert(std::is_invocable_r_v<E,\
    \ AddEdge, V, Cost, long long>);\n    static_assert(std::is_invocable_r_v<V, AddNode,\
    \ E, long long>);\n    const long long n = tree.size();\n    assert(tree.edge_count()\
    \ == std::max(0LL, n - 1));\n    if (n == 0) return {};\n    std::vector<long\
    \ long> order = {0}, parent_edge(n, -1);\n    order.reserve(n);\n    for (long\
    \ long i = 0; i < static_cast<long long>(order.size()); i++) {\n        long long\
    \ u = order[i];\n        for (const auto& edge : tree[u]) {\n            if (edge.id\
    \ == parent_edge[u]) continue;\n            assert(edge.dst != 0 && parent_edge[edge.dst]\
    \ == -1);\n            parent_edge[edge.dst] = edge.id;\n            order.push_back(edge.dst);\n\
    \        }\n    }\n    assert(static_cast<long long>(order.size()) == n);\n\n\
    \    std::vector<V> subdp(n);\n    for (auto it = order.rbegin(); it != order.rend();\
    \ ++it) {\n        long long u = *it;\n        E merged = e;\n        for (auto\
    \ edge : tree[u]) {\n            if (edge.id == parent_edge[u]) continue;\n  \
    \          merged = merge(merged, addedge(subdp[edge.dst], edge.cost, edge.id));\n\
    \        }\n        subdp[u] = addnode(merged, u);\n    }\n\n    RerootingDP<V>\
    \ result{std::vector<V>(n), {}};\n    if constexpr (WithEdges) result.edges =\
    \ std::vector<RerootingDPEdge<V>>(tree.edge_count());\n    std::vector<E> from_parent(n,\
    \ e), suffix;\n    for (long long u : order) {\n        const auto& adjacent =\
    \ tree[u];\n        suffix.clear();\n        suffix.push_back(e);\n        for\
    \ (auto it = adjacent.rbegin(); it != adjacent.rend(); ++it) {\n            if\
    \ (it->id == parent_edge[u]) continue;\n            const long long last = static_cast<long\
    \ long>(suffix.size()) - 1;\n            suffix.push_back(e);\n            suffix.back()\
    \ = merge(suffix[last], addedge(subdp[it->dst], it->cost, it->id));\n        }\n\
    \        result.vertices[u] = addnode(merge(from_parent[u], suffix.back()), u);\n\
    \        E prefix = from_parent[u];\n        long long remaining = static_cast<long\
    \ long>(suffix.size()) - 1;\n        for (const auto& edge : adjacent) {\n   \
    \         if (edge.id == parent_edge[u]) continue;\n            --remaining;\n\
    \            if constexpr (WithEdges) {\n                auto& cut = result.edges[edge.id];\n\
    \                cut.src = u;\n                cut.dst = edge.dst;\n         \
    \       cut.src_dp = addnode(merge(prefix, suffix[remaining]), u);\n         \
    \       from_parent[edge.dst] = addedge(cut.src_dp, edge.cost, edge.id);\n   \
    \             prefix = merge(prefix, addedge(subdp[edge.dst], edge.cost, edge.id));\n\
    \                // \u5B50\u5074\u306E\u5024\u306F\u3053\u3053\u304C\u6700\u5F8C\
    \u306E\u53C2\u7167\n                cut.dst_dp = std::move(subdp[edge.dst]);\n\
    \            } else {\n                from_parent[edge.dst] = addedge(addnode(merge(prefix,\
    \ suffix[remaining]), u), edge.cost, edge.id);\n                prefix = merge(prefix,\
    \ addedge(subdp[edge.dst], edge.cost, edge.id));\n            }\n        }\n \
    \   }\n    return result;\n}\n\ntemplate <typename T>\nusing SumType = std::conditional_t<std::is_integral_v<T>\
    \ && (sizeof(T) < sizeof(long long)), long long, T>;\n\n}  // namespace internal_rerooting_dp\n\
    \n/**\n * @brief \u5168\u65B9\u4F4D\u6728DP\n * dp[u] = addnode(merge(addedge(dp[v1],\
    \ uv1.cost, uv1.id), merge(addedge(dp[v2], uv2.cost, uv2.id), ...)), u) v_i\u306F\
    u\u306E\u5B50\n *\n * @tparam E \u53EF\u63DB\u30E2\u30CE\u30A4\u30C9\n * @tparam\
    \ V DP\u306E\u578B\n * @param tree\n * @param e \u53EF\u63DB\u30E2\u30CE\u30A4\
    \u30C9\u306E\u5358\u4F4D\u5143\n * @param merge (E,E)->E \u53EF\u63DB\n * @param\
    \ addedge (V,Cost,long long)->E \u8FBA\u306E\u756A\u53F7\u306F long long \u3067\
    \u6E21\u3059 (int \u3067\u53D7\u3051\u53D6\u3063\u3066\u3082\u3088\u3044)\n *\
    \ @param addnode (E,long long)->V \u9802\u70B9\u756A\u53F7\u306F long long \u3067\
    \u6E21\u3059 (int \u3067\u53D7\u3051\u53D6\u3063\u3066\u3082\u3088\u3044)\n *\
    \ @return std::vector<V>\n */\ntemplate <typename E, typename V = E, class Merge,\
    \ class AddEdge, class AddNode, typename Cost>\nstd::vector<V> rerooting_dp(const\
    \ Tree<Cost>& tree, E e, Merge merge, AddEdge addedge, AddNode addnode) {\n  \
    \  return internal_rerooting_dp::solve<false, V>(tree, e, merge, addedge, addnode).vertices;\n\
    }\n\n/**\n * @brief \u6728\u5168\u4F53\u306E DP \u3068\u5404\u8FBA\u3092\u5207\
    \u3063\u305F\u3068\u304D\u306E\u4E21\u5074\u306E DP \u5024\n *\n * \u8FBA\u5074\
    \u306E\u5024\u306F\u5207\u3063\u305F\u8FBA\u306B\u5BFE\u3059\u308B addedge \u3092\
    \u9069\u7528\u3059\u308B\u524D\u306E\u5024 (\u578B V)\u3002\n * edges[id] \u306E\
    \ src \u3068 dst \u304C\u5404 DP \u5024\u306E\u6839\u3002\u8FBA\u306E\u5411\u304D\
    \u306F\u9802\u70B9 0 \u3092\u6839\u3068\u3057\u305F\u89AA\u304B\u3089\u5B50\n\
    \ */\ntemplate <typename E, typename V = E, class Merge, class AddEdge, class\
    \ AddNode, typename Cost>\nRerootingDP<V> rerooting_dp_with_edges(const Tree<Cost>&\
    \ tree, E e, Merge merge, AddEdge addedge, AddNode addnode) {\n    return internal_rerooting_dp::solve<true,\
    \ V>(tree, e, merge, addedge, addnode);\n}\n\n/**\n * @brief \u6700\u3082\u9060\
    \u3044\u9802\u70B9\u307E\u3067\u306E\u8DDD\u96E2\n */\ntemplate <typename Cost>\n\
    inline std::vector<Cost> farthest_node_dist(const Tree<Cost>& tree) {\n    return\
    \ rerooting_dp(\n        tree,\n        Cost{},\n        [](Cost a, Cost b) {\
    \ return std::max<Cost>(a, b); },\n        [](Cost a, Cost c, long long) { return\
    \ a + c; },\n        [](Cost a, long long) { return a; });\n}\n\n/** @brief \u6307\
    \u5B9A\u9802\u70B9\u307E\u3067\u306E\u8DDD\u96E2\u3068\u3001\u305D\u306E\u9802\
    \u70B9\u306E\u756A\u53F7 */\ntemplate <typename Distance>\nstruct TargetDistance\
    \ {\n    Distance distance;\n    long long vertex;\n};\n\n/** @brief \u6700\u9060\
    \u8DDD\u96E2\u3068\u3001\u305D\u306E\u8DDD\u96E2\u306B\u3042\u308B\u9802\u70B9\
    \u306E\u500B\u6570 */\ntemplate <typename Distance>\nstruct FarthestNodeDistance\
    \ {\n    Distance distance;\n    long long count;\n};\n\nnamespace internal_rerooting_dp\
    \ {\n\ninline std::vector<bool> mark_targets(long long n, const std::vector<long\
    \ long>& targets) {\n    std::vector<bool> marked(n);\n    for (long long v :\
    \ targets) {\n        assert(0 <= v && v < n);\n        marked[v] = true;\n  \
    \  }\n    return marked;\n}\n\ntemplate <bool Farthest, bool Restore, typename\
    \ Cost>\nauto selected_node_dist(const Tree<Cost>& tree, const std::vector<long\
    \ long>& targets) {\n    using Distance = SumType<Cost>;\n    using Entry = std::conditional_t<Restore,\
    \ TargetDistance<Distance>, Distance>;\n    using Value = std::optional<Entry>;\n\
    \    const auto marked = mark_targets(tree.size(), targets);\n    auto better\
    \ = [](const Distance& a, const Distance& b) {\n        if constexpr (Farthest)\
    \ return b < a;\n        return a < b;\n    };\n    auto distance = [](auto& entry)\
    \ -> auto& {\n        if constexpr (Restore) {\n            return entry.distance;\n\
    \        } else {\n            return entry;\n        }\n    };\n    auto merge\
    \ = [&](const Value& a, const Value& b) -> Value {\n        if (!a) return b;\n\
    \        if (!b) return a;\n        if (better(distance(*b), distance(*a))) return\
    \ b;\n        if constexpr (Restore) {\n            if (!better(distance(*a),\
    \ distance(*b)) && b->vertex < a->vertex) return b;\n        }\n        return\
    \ a;\n    };\n    return rerooting_dp(\n        tree,\n        Value{},\n    \
    \    merge,\n        [&](Value a, const Cost& c, long long) {\n            if\
    \ (a) distance(*a) = static_cast<Distance>(distance(*a) + static_cast<Distance>(c));\n\
    \            return a;\n        },\n        [&](const Value& a, long long u) ->\
    \ Value {\n            if (!marked[u]) return a;\n            if constexpr (Restore)\
    \ {\n                return merge(a, Entry{Distance{}, u});\n            } else\
    \ {\n                return merge(a, Distance{});\n            }\n        });\n\
    }\n\ntemplate <typename Cost, typename IsTarget>\nauto farthest_node_dist_with_count(const\
    \ Tree<Cost>& tree, IsTarget is_target) {\n    using Distance = SumType<Cost>;\n\
    \    using Value = FarthestNodeDistance<Distance>;\n    auto merge = [](const\
    \ Value& a, const Value& b) -> Value {\n        if (a.count == 0) return b;\n\
    \        if (b.count == 0) return a;\n        if (a.distance < b.distance) return\
    \ b;\n        if (b.distance < a.distance) return a;\n        return {a.distance,\
    \ a.count + b.count};\n    };\n    return rerooting_dp(\n        tree,\n     \
    \   Value{},\n        merge,\n        [](Value a, const Cost& cost, long long)\
    \ {\n            if (a.count != 0) a.distance = static_cast<Distance>(a.distance\
    \ + static_cast<Distance>(cost));\n            return a;\n        },\n       \
    \ [&](const Value& a, long long u) { return is_target(u) ? merge(a, Value{Distance{},\
    \ 1}) : a; });\n}\n\n}  // namespace internal_rerooting_dp\n\n/**\n * @brief \u5404\
    \u9802\u70B9\u304B\u3089\u6307\u5B9A\u9802\u70B9\u96C6\u5408\u306E\u3046\u3061\
    \u6700\u3082\u8FD1\u3044\u9802\u70B9\u307E\u3067\u306E\u8DDD\u96E2\n *\n * targets\
    \ \u306F\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u91CD\u8907\u53EF)\u3002\u7A7A\u306A\
    \u3089\u5404\u8981\u7D20\u306F std::nullopt\u3002\n * \u8DDD\u96E2\u306F\u5358\
    \u7D14\u8DEF\u306E\u8FBA\u91CD\u307F\u306E\u548C\u3002\u8FBA\u306E\u91CD\u307F\
    \u304C\u8CA0\u3067\u3082\u3088\u3044\n */\ntemplate <typename Cost>\nauto nearest_node_dist(const\
    \ Tree<Cost>& tree, const std::vector<long long>& targets) {\n    return internal_rerooting_dp::selected_node_dist<false,\
    \ false>(tree, targets);\n}\n\n/**\n * @brief \u6307\u5B9A\u9802\u70B9\u96C6\u5408\
    \u306E\u3046\u3061\u6700\u3082\u8FD1\u3044\u9802\u70B9\u3068\u3001\u305D\u306E\
    \u9802\u70B9\u307E\u3067\u306E\u8DDD\u96E2\n *\n * \u540C\u8DDD\u96E2\u306A\u3089\
    \u756A\u53F7\u304C\u6700\u5C0F\u306E\u9802\u70B9\u3002targets \u304C\u7A7A\u306A\
    \u3089\u5404\u8981\u7D20\u306F std::nullopt\n */\ntemplate <typename Cost>\nauto\
    \ nearest_node_dist_restore(const Tree<Cost>& tree, const std::vector<long long>&\
    \ targets) {\n    return internal_rerooting_dp::selected_node_dist<false, true>(tree,\
    \ targets);\n}\n\n/**\n * @brief \u5404\u9802\u70B9\u304B\u3089\u6307\u5B9A\u9802\
    \u70B9\u96C6\u5408\u306E\u3046\u3061\u6700\u3082\u9060\u3044\u9802\u70B9\u307E\
    \u3067\u306E\u8DDD\u96E2\n *\n * targets \u306F\u9802\u70B9\u756A\u53F7\u306E\u5217\
    \ (\u91CD\u8907\u53EF)\u3002\u7A7A\u306A\u3089\u5404\u8981\u7D20\u306F std::nullopt\u3002\
    \n * \u8DDD\u96E2\u306F\u5358\u7D14\u8DEF\u306E\u8FBA\u91CD\u307F\u306E\u548C\u3002\
    \u8FBA\u306E\u91CD\u307F\u304C\u8CA0\u3067\u3082\u3088\u3044\n */\ntemplate <typename\
    \ Cost>\nauto farthest_node_dist(const Tree<Cost>& tree, const std::vector<long\
    \ long>& targets) {\n    return internal_rerooting_dp::selected_node_dist<true,\
    \ false>(tree, targets);\n}\n\n/**\n * @brief \u6307\u5B9A\u9802\u70B9\u96C6\u5408\
    \u306E\u3046\u3061\u6700\u3082\u9060\u3044\u9802\u70B9\u3068\u3001\u305D\u306E\
    \u9802\u70B9\u307E\u3067\u306E\u8DDD\u96E2\n *\n * \u540C\u8DDD\u96E2\u306A\u3089\
    \u756A\u53F7\u304C\u6700\u5C0F\u306E\u9802\u70B9\u3002targets \u304C\u7A7A\u306A\
    \u3089\u5404\u8981\u7D20\u306F std::nullopt\n */\ntemplate <typename Cost>\nauto\
    \ farthest_node_dist_restore(const Tree<Cost>& tree, const std::vector<long long>&\
    \ targets) {\n    return internal_rerooting_dp::selected_node_dist<true, true>(tree,\
    \ targets);\n}\n\n/**\n * @brief \u5404\u9802\u70B9\u304B\u3089\u306E\u6700\u9060\
    \u8DDD\u96E2\u3068\u3001\u305D\u306E\u8DDD\u96E2\u306B\u3042\u308B\u9802\u70B9\
    \u306E\u500B\u6570\n *\n * \u81EA\u5206\u81EA\u8EAB\u3082\u8DDD\u96E2 0 \u306E\
    \u5019\u88DC\u306B\u542B\u3081\u308B\u3002\u8FBA\u306E\u91CD\u307F\u304C\u8CA0\
    \u3067\u3082\u3088\u3044\n */\ntemplate <typename Cost>\nauto farthest_node_dist_with_count(const\
    \ Tree<Cost>& tree) {\n    return internal_rerooting_dp::farthest_node_dist_with_count(tree,\
    \ [](long long) { return true; });\n}\n\n/**\n * @brief \u5404\u9802\u70B9\u304B\
    \u3089\u6307\u5B9A\u9802\u70B9\u3078\u306E\u6700\u9060\u8DDD\u96E2\u3068\u3001\
    \u305D\u306E\u8DDD\u96E2\u306B\u3042\u308B\u6307\u5B9A\u9802\u70B9\u306E\u500B\
    \u6570\n *\n * targets \u306F\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u91CD\u8907\
    \u53EF)\u3002\u7A7A\u306A\u3089\u5404\u8981\u7D20\u306F std::nullopt\n */\ntemplate\
    \ <typename Cost>\nauto farthest_node_dist_with_count(const Tree<Cost>& tree,\
    \ const std::vector<long long>& targets) {\n    using Value = FarthestNodeDistance<internal_rerooting_dp::SumType<Cost>>;\n\
    \    const auto marked = internal_rerooting_dp::mark_targets(tree.size(), targets);\n\
    \    auto dp = internal_rerooting_dp::farthest_node_dist_with_count(tree, [&](long\
    \ long u) { return marked[u]; });\n    std::vector<std::optional<Value>> result(tree.size());\n\
    \    for (long long u = 0; u < tree.size(); u++) {\n        if (dp[u].count !=\
    \ 0) result[u] = std::move(dp[u]);\n    }\n    return result;\n}\n\nnamespace\
    \ internal_rerooting_dp {\n\ntemplate <typename Sum, typename TotalWeight, typename\
    \ Cost, typename GetWeight>\nstd::vector<Sum> distance_sums(const Tree<Cost>&\
    \ tree, GetWeight get_weight) {\n    struct State {\n        Sum distance_sum;\n\
    \        TotalWeight weight_sum;\n    };\n    auto dp = rerooting_dp(\n      \
    \  tree,\n        State{},\n        [](const State& a, const State& b) {\n   \
    \         return State{static_cast<Sum>(a.distance_sum + b.distance_sum), static_cast<TotalWeight>(a.weight_sum\
    \ + b.weight_sum)};\n        },\n        [](const State& a, const Cost& c, long\
    \ long) { return State{static_cast<Sum>(a.distance_sum + a.weight_sum * c), a.weight_sum};\
    \ },\n        [&](const State& a, long long u) { return State{a.distance_sum,\
    \ static_cast<TotalWeight>(a.weight_sum + get_weight(u))}; });\n    std::vector<Sum>\
    \ result;\n    result.reserve(tree.size());\n    for (auto& state : dp) result.push_back(std::move(state.distance_sum));\n\
    \    return result;\n}\n\ntemplate <typename Sum, typename Cost, typename GetWeight>\n\
    std::vector<Sum> squared_distance_sums(const Tree<Cost>& tree, GetWeight get_weight)\
    \ {\n    struct State {\n        Sum weight_sum;\n        Sum distance_sum;\n\
    \        Sum squared_sum;\n    };\n    auto dp = rerooting_dp(\n        tree,\n\
    \        State{},\n        [](const State& a, const State& b) {\n            return\
    \ State{static_cast<Sum>(a.weight_sum + b.weight_sum), static_cast<Sum>(a.distance_sum\
    \ + b.distance_sum),\n                         static_cast<Sum>(a.squared_sum\
    \ + b.squared_sum)};\n        },\n        [](const State& a, const Cost& cost,\
    \ long long) {\n            const auto c = static_cast<Sum>(cost);\n         \
    \   const Sum shifted_sum = a.distance_sum + c * a.weight_sum;\n            //\
    \ (d + c)^2 = d^2 + c*d + c*(d + c)\n            return State{a.weight_sum, shifted_sum,\
    \ static_cast<Sum>(a.squared_sum + c * a.distance_sum + c * shifted_sum)};\n \
    \       },\n        [&](const State& a, long long u) {\n            return State{static_cast<Sum>(a.weight_sum\
    \ + get_weight(u)), a.distance_sum, a.squared_sum};\n        });\n    std::vector<Sum>\
    \ result;\n    result.reserve(tree.size());\n    for (auto& state : dp) result.push_back(std::move(state.squared_sum));\n\
    \    return result;\n}\n\n}  // namespace internal_rerooting_dp\n\n/**\n * @brief\
    \ \u4ED6\u306E\u5168\u3066\u306E\u9802\u70B9\u3068\u306E\u8DDD\u96E2\u306E\u5408\
    \u8A08\n */\ntemplate <typename Cost>\nstd::vector<Cost> distance_sums(const Tree<Cost>&\
    \ tree) {\n    return internal_rerooting_dp::distance_sums<Cost, long long>(tree,\
    \ [](long long) { return 1LL; });\n}\n\n/**\n * @brief \u5404\u9802\u70B9 u \u306B\
    \u3064\u3044\u3066 sum_v weights[v] * dist(u, v) \u3092\u6C42\u3081\u308B\n *\n\
    \ * \u9802\u70B9\u306E\u91CD\u307F\u306F\u8CA0\u3067\u3082\u3088\u3044\u3002\u7A4D\
    \u306E\u578B\u304C long long \u3088\u308A\u5C0F\u3055\u3044\u6574\u6570\u578B\u306A\
    \u3089 long long \u3067\u96C6\u8A08\u3059\u308B\n */\ntemplate <typename Cost,\
    \ typename Weight>\nauto distance_sums(const Tree<Cost>& tree, const std::vector<Weight>&\
    \ weights) {\n    assert(static_cast<long long>(weights.size()) == tree.size());\n\
    \    using Sum = internal_rerooting_dp::SumType<decltype(std::declval<Weight>()\
    \ * std::declval<Cost>())>;\n    return internal_rerooting_dp::distance_sums<Sum,\
    \ Sum>(tree, [&](long long v) { return static_cast<Sum>(weights[v]); });\n}\n\n\
    /**\n * @brief \u5404\u9802\u70B9\u304B\u3089\u4ED6\u306E\u3059\u3079\u3066\u306E\
    \u9802\u70B9\u3078\u306E\u8DDD\u96E2\u306E\u4E8C\u4E57\u548C\n *\n * Sum \u3092\
    \u6307\u5B9A\u3059\u308B\u3068\u3001\u305D\u306E\u578B\u3067\u96C6\u8A08\u3059\
    \u308B\u3002\u65E2\u5B9A\u306F Cost \u306E\u7A4D\u306E\u578B (\u72ED\u3044\u6574\
    \u6570\u578B\u306F long long)\n */\ntemplate <typename Sum = void, typename Cost>\n\
    auto squared_distance_sums(const Tree<Cost>& tree) {\n    using Product = decltype(std::declval<Cost>()\
    \ * std::declval<Cost>());\n    using Value = std::conditional_t<std::is_void_v<Sum>,\
    \ internal_rerooting_dp::SumType<Product>, Sum>;\n    return internal_rerooting_dp::squared_distance_sums<Value>(tree,\
    \ [](long long) { return static_cast<Value>(1); });\n}\n\n/**\n * @brief \u5404\
    \u9802\u70B9 u \u306B\u3064\u3044\u3066 sum_v weights[v] * dist(u, v)^2 \u3092\
    \u6C42\u3081\u308B\n *\n * Sum \u3092\u6307\u5B9A\u3059\u308B\u3068\u3001\u305D\
    \u306E\u578B\u3067\u96C6\u8A08\u3059\u308B\u3002\u9802\u70B9\u306E\u91CD\u307F\
    \u306F\u8CA0\u3067\u3082\u3088\u3044\n */\ntemplate <typename Sum = void, typename\
    \ Cost, typename Weight>\nauto squared_distance_sums(const Tree<Cost>& tree, const\
    \ std::vector<Weight>& weights) {\n    assert(static_cast<long long>(weights.size())\
    \ == tree.size());\n    using Product = decltype(std::declval<Weight>() * std::declval<Cost>()\
    \ * std::declval<Cost>());\n    using Value = std::conditional_t<std::is_void_v<Sum>,\
    \ internal_rerooting_dp::SumType<Product>, Sum>;\n    return internal_rerooting_dp::squared_distance_sums<Value>(tree,\
    \ [&](long long v) { return static_cast<Value>(weights[v]); });\n}\n\n/**\n *\
    \ @brief \u305D\u306E\u9802\u70B9\u3092\u542B\u3080\u9023\u7D50\u306A\u90E8\u5206\
    \u30B0\u30E9\u30D5\u306E\u500B\u6570\n */\ntemplate <typename V, typename Cost>\n\
    inline std::vector<V> connected_subgraph_count(const Tree<Cost>& tree) {\n   \
    \ return rerooting_dp(\n        tree,\n        V(1),\n        [](V a, V b) { return\
    \ a * b; },\n        [](V a, Cost, long long) { return a + 1; },\n        [](V\
    \ a, long long) { return a; });\n}\n\n/** @brief \u3042\u308B\u9802\u70B9\u3092\
    \u542B\u3080\u5834\u5408\u30FB\u542B\u307E\u306A\u3044\u5834\u5408\u306E\u6700\
    \u5927\u91CD\u307F\u72EC\u7ACB\u96C6\u5408\u306E\u91CD\u307F */\ntemplate <typename\
    \ Weight>\nstruct MaximumWeightIndependentSet {\n    Weight included;\n    Weight\
    \ excluded;\n};\n\n/**\n * @brief \u5404\u9802\u70B9\u3092\u5FC5\u305A\u542B\u3080\
    \u5834\u5408\u3068\u542B\u307E\u306A\u3044\u5834\u5408\u306E\u6700\u5927\u91CD\
    \u307F\u72EC\u7ACB\u96C6\u5408\u306E\u91CD\u307F\n *\n * \u9802\u70B9\u306E\u91CD\
    \u307F\u306F\u8CA0\u3067\u3082\u3088\u3044\u3002\u542B\u307E\u306A\u3044\u5834\
    \u5408\u306F\u7A7A\u96C6\u5408\u3082\u9078\u3079\u308B\u3002\u8FBA\u306E\u91CD\
    \u307F\u306F\u4F7F\u308F\u306A\u3044\n */\ntemplate <typename Cost, typename Weight>\n\
    auto maximum_weight_independent_set_by_vertex(const Tree<Cost>& tree, const std::vector<Weight>&\
    \ weights) {\n    assert(static_cast<long long>(weights.size()) == tree.size());\n\
    \    using Sum = internal_rerooting_dp::SumType<Weight>;\n    using State = MaximumWeightIndependentSet<Sum>;\n\
    \    return rerooting_dp(\n        tree,\n        State{},\n        [](const State&\
    \ a, const State& b) { return State{a.included + b.included, a.excluded + b.excluded};\
    \ },\n        [](const State& a, const Cost&, long long) { return State{a.excluded,\
    \ std::max(a.included, a.excluded)}; },\n        [&](const State& a, long long\
    \ u) { return State{a.included + static_cast<Sum>(weights[u]), a.excluded}; });\n\
    }\n\n/** @brief \u3042\u308B\u8FBA\u3092\u4F7F\u3046\u5834\u5408\u30FB\u4F7F\u308F\
    \u306A\u3044\u5834\u5408\u306E\u6700\u5927\u91CD\u307F\u30DE\u30C3\u30C1\u30F3\
    \u30B0\u306E\u91CD\u307F */\ntemplate <typename Weight>\nstruct MaximumWeightMatching\
    \ {\n    Weight included;\n    Weight excluded;\n};\n\n/**\n * @brief \u5404\u8FBA\
    \u3092\u5FC5\u305A\u4F7F\u3046\u5834\u5408\u3068\u4F7F\u308F\u306A\u3044\u5834\
    \u5408\u306E\u6700\u5927\u91CD\u307F\u30DE\u30C3\u30C1\u30F3\u30B0\u306E\u91CD\
    \u307F\n *\n * \u8FBA\u756A\u53F7\u9806\u306B\u8FD4\u3059\u3002\u8FBA\u306E\u91CD\
    \u307F\u306F\u8CA0\u3067\u3082\u3088\u3044\u3002\u4F7F\u308F\u306A\u3044\u5834\
    \u5408\u306F\u7A7A\u30DE\u30C3\u30C1\u30F3\u30B0\u3082\u9078\u3079\u308B\n */\n\
    template <typename Cost>\nauto maximum_weight_matching_by_edge(const Tree<Cost>&\
    \ tree) {\n    using Sum = internal_rerooting_dp::SumType<Cost>;\n    struct State\
    \ {\n        Sum unmatched;  // \u6839\u3092\u30DE\u30C3\u30C1\u3055\u305B\u306A\
    \u3044\u3068\u304D\u306E\u6700\u5927\u91CD\u307F\n        Sum gain;       // \u6839\
    \u306E\u30DE\u30C3\u30C1\u3092\u8A31\u3057\u305F\u3068\u304D\u306E\u5897\u5206\
    \n    };\n    auto cuts = rerooting_dp_with_edges(\n        tree,\n        State{},\n\
    \        [](const State& a, const State& b) { return State{a.unmatched + b.unmatched,\
    \ std::max(a.gain, b.gain)}; },\n        [](const State& child, const Cost& cost,\
    \ long long) {\n            const Sum weight = static_cast<Sum>(cost);\n     \
    \       // \u3053\u306E\u8FBA\u3092\u4F7F\u3046\u306A\u3089\u3001\u5B50\u306E\u6210\
    \u5206\u3067\u306F\u5B50\u3092\u30DE\u30C3\u30C1\u3055\u305B\u3089\u308C\u306A\
    \u3044\n            return State{child.unmatched + child.gain, child.gain < weight\
    \ ? weight - child.gain : Sum{}};\n        },\n        [](const State& a, long\
    \ long) { return a; });\n    std::vector<MaximumWeightMatching<Sum>> result;\n\
    \    result.reserve(tree.edge_count());\n    for (const auto& e : tree.edges())\
    \ {\n        const auto& cut = cuts.edges[e.id];\n        const Sum unmatched\
    \ = cut.src_dp.unmatched + cut.dst_dp.unmatched;\n        result.push_back({unmatched\
    \ + static_cast<Sum>(e.cost), unmatched + cut.src_dp.gain + cut.dst_dp.gain});\n\
    \    }\n    return result;\n}\n#line 2 \"src/math/modint.hpp\"\n\n/**\n * @file\
    \ modint.hpp\n * @brief \u56DB\u5247\u6F14\u7B97\u306B\u304A\u3044\u3066\u81EA\
    \u52D5\u3067 mod \u3092\u53D6\u308B\u30AF\u30E9\u30B9\n */\n\n#line 9 \"src/math/modint.hpp\"\
    \n#include <cstdint>\n#line 11 \"src/math/modint.hpp\"\n#include <limits>\n#line\
    \ 14 \"src/math/modint.hpp\"\n\n#line 2 \"src/utility/traits.hpp\"\n\n/**\n *\
    \ @file traits.hpp\n * @brief \u578B\u7279\u6027\n */\n\n#include <cstddef>\n\
    #include <functional>\n#include <iterator>\n#include <set>\n#line 14 \"src/utility/traits.hpp\"\
    \n\n#if __cplusplus >= 202002L\n#include <concepts>\n#include <ranges>\n#endif\n\
    \nnamespace internal_traits {\nusing std::begin, std::end;\n\n#if __cplusplus\
    \ >= 202002L\ntemplate <class T>\n    struct is_range_impl : std::bool_constant\
    \ < requires(T& t) {\n    begin(t);\n    end(t);\n}>{};\n#else\ntemplate <class\
    \ T, class = void>\nstruct is_range_impl : std::false_type {};\ntemplate <class\
    \ T>\nstruct is_range_impl<T, std::void_t<decltype(begin(std::declval<T&>()),\
    \ end(std::declval<T&>()))>> : std::true_type {};\n#endif\n\n// \u30B5\u30A4\u30BA\
    \u4ED8\u304D\u7BC4\u56F2\u304B\u3089\u8981\u7D20\u3092\u76F4\u63A5\u69CB\u7BC9\
    \u3059\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\u3067\u5171\u6709\u3059\
    \u308B\u3002\n#if __cplusplus >= 202002L\ntemplate <class R, class S>\nconcept\
    \ sized_constructible_range = std::ranges::input_range<R> && std::ranges::sized_range<R>\
    \ &&\n                                    std::is_constructible_v<S, std::ranges::range_reference_t<R>>;\n\
    \ntemplate <class R>\nauto range_size(R& r) {\n    return std::ranges::size(r);\n\
    }\ntemplate <class R>\nauto range_begin(R& r) {\n    return std::ranges::begin(r);\n\
    }\ntemplate <class R>\nusing range_value_t = std::ranges::range_value_t<R>;\n\
    #else\nusing std::size;\ntemplate <class R>\nauto range_size(R& r) -> decltype(size(r))\
    \ {\n    return size(r);\n}\ntemplate <class R>\nauto range_begin(R& r) -> decltype(begin(r))\
    \ {\n    return begin(r);\n}\ntemplate <class R>\nusing range_value_t = typename\
    \ std::iterator_traits<decltype(range_begin(std::declval<R&>()))>::value_type;\n\
    \ntemplate <class R, class S, class = void>\nstruct is_sized_constructible_range\
    \ : std::false_type {};\ntemplate <class R, class S>\nstruct is_sized_constructible_range<R,\
    \ S, std::void_t<decltype(range_size(std::declval<R&>())), decltype(++std::declval<decltype(begin(std::declval<R&>()))&>()),\
    \ decltype(begin(std::declval<R&>()) != end(std::declval<R&>())), decltype(*begin(std::declval<R&>()))>>\n\
    \    : std::is_constructible<S, decltype(*begin(std::declval<R&>()))> {};\n#endif\n\
    }  // namespace internal_traits\n\ntemplate <class T>\nstruct is_range : internal_traits::is_range_impl<T>::type\
    \ {};\ntemplate <class T>\ninline constexpr bool is_range_v = is_range<T>::value;\n\
    \n#if __cplusplus >= 202002L\n#define HAS_METHOD(func_name)                  \
    \                                                 \\\n    namespace internal_traits\
    \ {                                                                 \\\n    template\
    \ <class T>                                                                  \
    \        \\\n    concept has_##func_name##_impl = requires { std::declval<T>().func_name();\
    \ };               \\\n    }                                                 \
    \                                          \\\n    template <class T>        \
    \                                                                  \\\n    struct\
    \ has_##func_name : std::bool_constant<internal_traits::has_##func_name##_impl<T>>\
    \ {}; \\\n    template <class T>                                             \
    \                             \\\n    inline constexpr bool has_##func_name##_v\
    \ = has_##func_name<T>::value;\n\n#define HAS_METHOD_ARG(func_name)          \
    \                                                        \\\n    namespace internal_traits\
    \ {                                                                    \\\n  \
    \  template <class T, class U>                                               \
    \                     \\\n    concept has_##func_name##_impl = requires { std::declval<T>().func_name(std::declval<U>());\
    \ }; \\\n    }                                                               \
    \                               \\\n    template <class T, class U>          \
    \                                                          \\\n    struct has_##func_name\
    \ : std::bool_constant<internal_traits::has_##func_name##_impl<T, U>> {}; \\\n\
    \    template <class T, class U>                                             \
    \                       \\\n    inline constexpr bool has_##func_name##_v = has_##func_name<T,\
    \ U>::value;\n#else\n#define HAS_METHOD(func_name)                           \
    \                                   \\\n    namespace internal_traits {      \
    \                                                      \\\n    template <class\
    \ T, class = void>                                                       \\\n\
    \    struct has_##func_name##_impl : std::false_type {};                     \
    \               \\\n    template <class T>                                   \
    \                                  \\\n    struct has_##func_name##_impl<T, std::void_t<decltype(std::declval<T>().func_name())>>\
    \ \\\n        : std::true_type {};                                           \
    \                    \\\n    }                                               \
    \                                       \\\n    template <class T>           \
    \                                                          \\\n    struct has_##func_name\
    \ : internal_traits::has_##func_name##_impl<T>::type {};          \\\n    template\
    \ <class T>                                                                  \
    \   \\\n    inline constexpr bool has_##func_name##_v = has_##func_name<T>::value;\n\
    \n#define HAS_METHOD_ARG(func_name)                                          \
    \                                    \\\n    namespace internal_traits {     \
    \                                                                           \\\
    \n    template <class T, typename U, class = void>                           \
    \                                    \\\n    struct has_##func_name##_impl : std::false_type\
    \ {};                                                        \\\n    template\
    \ <class T, typename U>                                                      \
    \                       \\\n    struct has_##func_name##_impl<T, U, std::void_t<decltype(std::declval<T>().func_name(std::declval<U>()))>>\
    \ \\\n        : std::true_type {};                                           \
    \                                        \\\n    }                           \
    \                                                                            \
    \   \\\n    template <class T, typename U>                                   \
    \                                          \\\n    struct has_##func_name : internal_traits::has_##func_name##_impl<T,\
    \ U>::type {};                           \\\n    template <class T, typename U>\
    \                                                                            \
    \ \\\n    inline constexpr bool has_##func_name##_v = has_##func_name<T, U>::value;\n\
    #endif\n\nHAS_METHOD(repr)\nHAS_METHOD(type_str)\nHAS_METHOD(initializer_str)\n\
    HAS_METHOD(max)\nHAS_METHOD(min)\nHAS_METHOD(reversed)\nHAS_METHOD(sorted)\nHAS_METHOD(sum)\n\
    HAS_METHOD(product)\nHAS_METHOD(product_xor)\nHAS_METHOD_ARG(count)\nHAS_METHOD_ARG(find)\n\
    HAS_METHOD_ARG(lower_bound)\nHAS_METHOD_ARG(upper_bound)\n\n#define ENABLE_IF_T_IMPL(expr)\
    \ std::enable_if_t<expr, std::nullptr_t> = nullptr\n#define ENABLE_IF_T(...) ENABLE_IF_T_IMPL((__VA_ARGS__))\n\
    \nnamespace internal_traits {\n// \u5C04\u5F71 (proj) \u306E\u65E2\u5B9A\u5024\
    \n#if __cplusplus >= 202002L\nusing identity = std::identity;\n#else\nstruct identity\
    \ {\n    using is_transparent = void;\n    template <class T>\n    constexpr T&&\
    \ operator()(T&& x) const noexcept {\n        return std::forward<T>(x);\n   \
    \ }\n};\n#endif\n}  // namespace internal_traits\n\ntemplate <class C>\nusing\
    \ mem_value_type = typename C::value_type;\ntemplate <class C>\nusing mem_difference_type\
    \ = typename C::difference_type;\n\nnamespace internal_traits {\ntemplate <class\
    \ T, class = void>\nstruct is_sorted_container_impl : std::false_type {};\ntemplate\
    \ <class T>\nstruct is_sorted_container_impl<std::set<T>> : std::true_type {};\n\
    template <class T>\nstruct is_sorted_container_impl<std::multiset<T>> : std::true_type\
    \ {};\n}  // namespace internal_traits\ntemplate <class T>\nstruct is_sorted_container\
    \ : internal_traits::is_sorted_container_impl<T>::type {};\ntemplate <class T>\n\
    inline constexpr bool is_sorted_container_v = is_sorted_container<T>::value;\n\
    #line 16 \"src/math/modint.hpp\"\n\nnamespace internal_modint {\n// clang-format\
    \ off\nstatic constexpr std::uint16_t prime32_bases[] {\n    15591,  2018,  166,\
    \ 7429,  8064, 16045, 10503,  4399,  1949,  1295, 2776,  3620,   560,  3128, \
    \ 5212,  2657,\n     2300,  2021, 4652, 1471,  9336,  4018,  2398, 20462, 10277,\
    \  8028, 2213,  6219,   620,  3763,  4852,  5012,\n     3185,  1333, 6227, 5298,\
    \  1074,  2391,  5113,  7061,   803,  1269, 3875,   422,   751,   580,  4729,\
    \ 10239,\n      746,  2951,  556, 2206,  3778,   481,  1522,  3476,   481,  2487,\
    \ 3266,  5633,   488,  3373,  6441,  3344,\n       17, 15105, 1490, 4154,  2036,\
    \  1882,  1813,   467,  3307, 14042, 6371,   658,  1005,   903,   737,  1887,\n\
    \     7447,  1888, 2848, 1784,  7559,  3400,   951, 13969,  4304,   177,   41,\
    \ 19875,  3110, 13221,  8726,   571,\n     7043,  6943, 1199,  352,  6435,   165,\
    \  1169,  3315,   978,   233, 3003,  2562,  2994, 10587, 10030,  2377,\n     1902,\
    \  5354, 4447, 1555,   263, 27027,  2283,   305,   669,  1912,  601,  6186,  \
    \ 429,  1930, 14873,  1784,\n     1661,   524, 3577,  236,  2360,  6146,  2850,\
    \ 55637,  1753,  4178, 8466,   222,  2579,  2743,  2031,  2226,\n     2276,  \
    \ 374, 2132,  813, 23788,  1610,  4422,  5159,  1725,  3597, 3366, 14336,   579,\
    \   165,  1375, 10018,\n    12616,  9816, 1371,  536,  1867, 10864,   857,  2206,\
    \  5788,   434, 8085, 17618,   727,  3639,  1595,  4944,\n     2129,  2029, 8195,\
    \ 8344,  6232,  9183,  8126,  1870,  3296,  7455, 8947, 25017,   541, 19115, \
    \  368,   566,\n     5674,   411,  522, 1027,  8215,  2050,  6544, 10049,   614,\
    \   774, 2333,  3007, 35201,  4706,  1152,  1785,\n     1028,  1540, 3743,  493,\
    \  4474,  2521, 26845,  8354,   864, 18915, 5465,  2447,    42,  4511,  1660,\
    \   166,\n     1249,  6259, 2553,  304,   272,  7286,    73,  6554,   899,  2816,\
    \ 5197, 13330,  7054,  2818,  3199,   811,\n      922,   350, 7514, 4452,  3449,\
    \  2663,  4708,   418,  1621,  1171, 3471,    88, 11345,   412,  1559,   194,\n\
    };\n// clang-format on\n\nstatic constexpr bool is_SPRP(std::uint32_t n, std::uint32_t\
    \ a) noexcept {\n    std::uint32_t d = n - 1;\n    std::uint32_t s = 0;\n    while\
    \ ((d & 1) == 0) {\n        ++s;\n        d >>= 1;\n    }\n    std::uint64_t cur\
    \ = 1;\n    std::uint64_t pw = d;\n    while (pw) {\n        if (pw & 1) cur =\
    \ (cur * a) % n;\n        a = (static_cast<std::uint64_t>(a) * a) % n;\n     \
    \   pw >>= 1;\n    }\n    if (cur == 1) return true;\n    for (std::uint32_t r\
    \ = 0; r < s; ++r) {\n        if (cur == n - 1) return true;\n        cur = (cur\
    \ * cur) % n;\n    }\n    return false;\n}\n\n// 32\u30D3\u30C3\u30C8\u7B26\u53F7\
    \u306A\u3057\u6574\u6570\u306E\u7D20\u6570\u5224\u5B9A\n// \u53C2\u8003: M. Forisek\
    \ and J. Jancina, \u201CFast Primality Testing for Integers That Fit into a Machine\
    \ Word,\u201D presented at the Conference on Current Trends in Theory and Practice\
    \ of Informatics, 2015.\n[[nodiscard]]\nstatic constexpr bool is_prime32(std::uint32_t\
    \ x) noexcept {\n    if (x == 2 || x == 3 || x == 5 || x == 7) return true;\n\
    \    if (x % 2 == 0 || x % 3 == 0 || x % 5 == 0 || x % 7 == 0) return false;\n\
    \    if (x < 121) return (x > 1);\n    std::uint64_t h = x;\n    h = ((h >> 16)\
    \ ^ h) * 0x45d9f3b;\n    h = ((h >> 16) ^ h) * 0x45d9f3b;\n    h = ((h >> 16)\
    \ ^ h) & 0xff;\n    return is_SPRP(x, prime32_bases[h]);\n}\n}  // namespace internal_modint\n\
    \n/// @brief static_modint \u3068 dynamic_modint \u306E\u5B9F\u88C5\u3092 CRTP\
    \ \u306B\u3088\u3063\u3066\u884C\u3046\u305F\u3081\u306E\u30AF\u30E9\u30B9\u30C6\
    \u30F3\u30D7\u30EC\u30FC\u30C8\n/// @tparam Modint \u3053\u306E\u30AF\u30E9\u30B9\
    \u30C6\u30F3\u30D7\u30EC\u30FC\u30C8\u3092\u7D99\u627F\u3059\u308B\u30AF\u30E9\
    \u30B9\ntemplate <class Modint>\nclass modint_base {\n   public:\n    /// @brief\
    \ \u4FDD\u6301\u3059\u308B\u5024\u306E\u578B\n    using value_type = std::uint32_t;\n\
    \n    /// @brief 0 \u3067\u521D\u671F\u5316\u3057\u307E\u3059\u3002\n    constexpr\
    \ modint_base() noexcept\n        : m_value{0} {}\n\n    /// @brief @c value \u306E\
    \u5270\u4F59\u3067\u521D\u671F\u5316\u3057\u307E\u3059\u3002\n    /// @param value\
    \ \u521D\u671F\u5316\u306B\u4F7F\u3046\u5024\n    template <class SignedIntegral,\
    \ ENABLE_IF_T((std::is_integral_v<SignedIntegral> && std::is_signed_v<SignedIntegral>))>\n\
    \    constexpr modint_base(SignedIntegral value) noexcept\n        : m_value{static_cast<value_type>((static_cast<long\
    \ long>(value) % Modint::mod() + Modint::mod()) % Modint::mod())} {}\n\n    ///\
    \ @brief @c value \u306E\u5270\u4F59\u3067\u521D\u671F\u5316\u3057\u307E\u3059\
    \u3002\n    /// @param value \u521D\u671F\u5316\u306B\u4F7F\u3046\u5024\n    template\
    \ <class UnsignedIntegral, ENABLE_IF_T((std::is_integral_v<UnsignedIntegral> &&\
    \ std::is_unsigned_v<UnsignedIntegral>))>\n    constexpr modint_base(UnsignedIntegral\
    \ value) noexcept\n        : m_value{static_cast<value_type>(value % Modint::mod())}\
    \ {}\n\n    /// @brief \u4FDD\u6301\u3057\u3066\u3044\u308B\u5024\u3092\u53D6\u5F97\
    \u3057\u307E\u3059\u3002\n    /// @return \u4FDD\u6301\u3057\u3066\u3044\u308B\
    \u5024\n    [[nodiscard]]\n    constexpr value_type val() const noexcept {\n \
    \       return m_value;\n    }\n\n    /// @brief \u4FDD\u6301\u3057\u3066\u3044\
    \u308B\u5024\u3092\u30A4\u30F3\u30AF\u30EA\u30E1\u30F3\u30C8\u3057\u3066\u3001\
    \u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @return @c *this\n \
    \   constexpr Modint& operator++() noexcept {\n        ++m_value;\n        if\
    \ (m_value == Modint::mod()) {\n            m_value = 0;\n        }\n        return\
    \ static_cast<Modint&>(*this);\n    }\n\n    /// @brief \u4FDD\u6301\u3057\u3066\
    \u3044\u308B\u5024\u3092\u30A4\u30F3\u30AF\u30EA\u30E1\u30F3\u30C8\u3057\u3066\
    \u3001\u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @return \u30A4\
    \u30F3\u30AF\u30EA\u30E1\u30F3\u30C8\u3059\u308B\u524D\u306E\u5024\n    constexpr\
    \ Modint operator++(int) noexcept {\n        auto x = static_cast<const Modint&>(*this);\n\
    \        ++*this;\n        return x;\n    }\n\n    /// @brief \u4FDD\u6301\u3057\
    \u3066\u3044\u308B\u5024\u3092\u30C7\u30AF\u30EA\u30E1\u30F3\u30C8\u3057\u3066\
    \u3001\u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @return @c *this\n\
    \    constexpr Modint& operator--() noexcept {\n        if (m_value == 0) {\n\
    \            m_value = Modint::mod();\n        }\n        --m_value;\n       \
    \ return static_cast<Modint&>(*this);\n    }\n\n    /// @brief \u4FDD\u6301\u3057\
    \u3066\u3044\u308B\u5024\u3092\u30C7\u30AF\u30EA\u30E1\u30F3\u30C8\u3057\u3066\
    \u3001\u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @return \u30C7\
    \u30AF\u30EA\u30E1\u30F3\u30C8\u3059\u308B\u524D\u306E\u5024\n    constexpr Modint\
    \ operator--(int) noexcept {\n        auto x = static_cast<const Modint&>(*this);\n\
    \        --*this;\n        return x;\n    }\n\n    /// @brief \u4FDD\u6301\u3057\
    \u3066\u3044\u308B\u5024\u306B @c x \u306E\u6301\u3064\u5024\u3092\u8DB3\u3057\
    \u3066\u3001\u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @param x\
    \ \u8DB3\u3059\u6570\n    /// @return @c *this\n    constexpr Modint& operator+=(const\
    \ Modint& x) noexcept {\n        m_value += x.m_value;\n        if (m_value >=\
    \ Modint::mod()) {\n            m_value -= Modint::mod();\n        }\n       \
    \ return static_cast<Modint&>(*this);\n    }\n\n    /// @brief \u4FDD\u6301\u3057\
    \u3066\u3044\u308B\u5024\u304B\u3089 @c x \u306E\u6301\u3064\u5024\u3092\u5F15\
    \u3044\u3066\u3001\u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @param\
    \ x \u5F15\u304F\u6570\n    /// @return @c *this\n    constexpr Modint& operator-=(const\
    \ Modint& x) noexcept {\n        m_value -= x.m_value;\n        if (m_value >=\
    \ Modint::mod()) {\n            m_value += Modint::mod();\n        }\n       \
    \ return static_cast<Modint&>(*this);\n    }\n\n    /// @brief \u4FDD\u6301\u3057\
    \u3066\u3044\u308B\u5024\u306B @c x \u306E\u6301\u3064\u5024\u3092\u639B\u3051\
    \u3066\u3001\u5270\u4F59\u3092\u53D6\u308A\u307E\u3059\u3002\n    /// @param x\
    \ \u639B\u3051\u308B\u6570\n    /// @return @c *this\n    constexpr Modint& operator*=(const\
    \ Modint& x) noexcept {\n        m_value = static_cast<value_type>(static_cast<std::uint64_t>(m_value)\
    \ * x.m_value % Modint::mod());\n        return static_cast<Modint&>(*this);\n\
    \    }\n\n    /// @brief \u4FDD\u6301\u3057\u3066\u3044\u308B\u5024\u3092 @c x\
    \ \u306E\u6301\u3064\u5024\u3067\u5272\u3063\u3066\u3001\u5270\u4F59\u3092\u53D6\
    \u308A\u307E\u3059\u3002\n    /// @remark \u6642\u9593\u8A08\u7B97\u91CF\uFF1A\
    \ @f$O(\\log x)@f$\n    /// @param x \u5272\u308B\u6570\n    /// @return @c *this\n\
    \    constexpr Modint& operator/=(const Modint& x) noexcept {\n        return\
    \ *this *= x.inv();\n    }\n\n    /// @brief \u81EA\u8EAB\u306E\u30B3\u30D4\u30FC\
    \u3092\u8FD4\u3057\u307E\u3059\u3002\n    /// @return @c *this\n    [[nodiscard]]\n\
    \    constexpr Modint operator+() const noexcept {\n        return static_cast<const\
    \ Modint&>(*this);\n    }\n\n    /// @brief \u81EA\u8EAB\u306E\u53CD\u6570\u3092\
    \u8FD4\u3057\u307E\u3059\u3002\n    /// @return \u81EA\u8EAB\u306E\u53CD\u6570\
    \n    [[nodiscard]]\n    constexpr Modint operator-() const noexcept {\n     \
    \   return 0 - static_cast<const Modint&>(*this);\n    }\n\n    /// @brief \u81EA\
    \u8EAB\u306E @c n \u4E57\u3092\u8FD4\u3057\u307E\u3059\u3002\n    /// @remark\
    \ \u6642\u9593\u8A08\u7B97\u91CF\uFF1A @f$O(\\log n)@f$\n    /// @param n \u6307\
    \u6570\n    /// @return \u81EA\u8EAB\u306E @c n \u4E57\n    [[nodiscard]]\n  \
    \  constexpr Modint pow(unsigned long long n) const noexcept {\n        Modint\
    \ x = 1;\n        Modint y = static_cast<const Modint&>(*this);\n        while\
    \ (n) {\n            if (n & 1) {\n                x *= y;\n            }\n  \
    \          y *= y;\n            n >>= 1;\n        }\n        return x;\n    }\n\
    \n    /// @brief \u81EA\u8EAB\u306E\u9006\u6570\u3092\u8FD4\u3057\u307E\u3059\u3002\
    \n    /// @remark \u6642\u9593\u8A08\u7B97\u91CF\uFF1A @f$O(\\log value)@f$\n\
    \    /// @return \u81EA\u8EAB\u306E\u9006\u6570\n    [[nodiscard]]\n    constexpr\
    \ Modint inv() const noexcept {\n        long long a = Modint::mod();\n      \
    \  long long b = m_value;\n        long long x = 0;\n        long long y = 1;\n\
    \        while (b) {\n            auto t = a / b;\n            auto u = a - t\
    \ * b;\n            a = b;\n            b = u;\n            u = x - t * y;\n \
    \           x = y;\n            y = u;\n        }\n        assert(a == 1 && \"\
    The inverse element does not exist.\");\n        x %= Modint::mod();\n       \
    \ if (x < 0) {\n            x += Modint::mod();\n        }\n        return x;\n\
    \    }\n\n    /// @brief @c x \u306B @c y \u3092\u8DB3\u3057\u305F\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\u3092\u8FD4\u3057\u307E\u3059\u3002\n    /// @param x\
    \ \u8DB3\u3055\u308C\u308B\u6570\n    /// @param y \u8DB3\u3059\u6570\n    ///\
    \ @return @c x \u306B @c y \u3092\u8DB3\u3057\u305F\u30AA\u30D6\u30B8\u30A7\u30AF\
    \u30C8\n    [[nodiscard]]\n    friend constexpr Modint operator+(const Modint&\
    \ x, const Modint& y) noexcept {\n        return std::move(Modint{x} += y);\n\
    \    }\n\n    /// @brief @c x \u304B\u3089 @c y \u3092\u5F15\u3044\u305F\u30AA\
    \u30D6\u30B8\u30A7\u30AF\u30C8\u3092\u8FD4\u3057\u307E\u3059\u3002\n    /// @param\
    \ x \u5F15\u304B\u308C\u308B\u6570\n    /// @param y \u5F15\u304F\u6570\n    ///\
    \ @return @c x \u304B\u3089 @c y \u3092\u5F15\u3044\u305F\u30AA\u30D6\u30B8\u30A7\
    \u30AF\u30C8\n    [[nodiscard]]\n    friend constexpr Modint operator-(const Modint&\
    \ x, const Modint& y) noexcept {\n        return std::move(Modint{x} -= y);\n\
    \    }\n\n    /// @brief @c x \u306B @c y \u3092\u639B\u3051\u305F\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\u3092\u8FD4\u3057\u307E\u3059\u3002\n    /// @param x\
    \ \u639B\u3051\u3089\u308C\u308B\u6570\n    /// @param y \u639B\u3051\u308B\u6570\
    \n    /// @return @c x \u306B @c y \u3092\u639B\u3051\u305F\u30AA\u30D6\u30B8\u30A7\
    \u30AF\u30C8\n    [[nodiscard]]\n    friend constexpr Modint operator*(const Modint&\
    \ x, const Modint& y) noexcept {\n        return std::move(Modint{x} *= y);\n\
    \    }\n\n    /// @brief @c x \u3092 @c y \u3067\u5272\u3063\u305F\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\u3092\u8FD4\u3057\u307E\u3059\u3002\n    /// @param x\
    \ \u5272\u3089\u308C\u308B\u6570\n    /// @param y \u5272\u308B\u6570\n    ///\
    \ @return @c x \u3092 @c y \u3067\u5272\u3063\u305F\u30AA\u30D6\u30B8\u30A7\u30AF\
    \u30C8\n    [[nodiscard]]\n    friend constexpr Modint operator/(const Modint&\
    \ x, const Modint& y) noexcept {\n        return std::move(Modint{x} /= y);\n\
    \    }\n\n    /// @brief @c x \u3068 @c y \u306E\u4FDD\u6301\u3059\u308B\u5024\
    \u304C\u7B49\u3057\u3044\u304B\u3069\u3046\u304B\u3092\u8ABF\u3079\u307E\u3059\
    \u3002\n    /// @return @c x \u3068 @c y \u306E\u4FDD\u6301\u3059\u308B\u5024\u304C\
    \u7B49\u3057\u3051\u308C\u3070 @c true \u3001\u305D\u3046\u3067\u306A\u3051\u308C\
    \u3070 @c false\n    [[nodiscard]]\n    friend constexpr bool operator==(const\
    \ Modint& x, const Modint& y) noexcept {\n        return x.m_value == y.m_value;\n\
    \    }\n\n    /// @brief @c x \u3068 @c y \u306E\u4FDD\u6301\u3059\u308B\u5024\
    \u304C\u7B49\u3057\u304F\u306A\u3044\u304B\u3069\u3046\u304B\u3092\u8ABF\u3079\
    \u307E\u3059\u3002\n    /// @return @c x \u3068 @c y \u306E\u4FDD\u6301\u3059\u308B\
    \u5024\u304C\u7B49\u3057\u3051\u308C\u3070 @c false \u3001\u305D\u3046\u3067\u306A\
    \u3051\u308C\u3070 @c true\n    [[nodiscard]]\n    friend constexpr bool operator!=(const\
    \ Modint& x, const Modint& y) noexcept {\n        return !(x == y);\n    }\n\n\
    \    /// @brief \u5165\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u304B\u3089\u7B26\u53F7\
    \u4ED8\u304D\u6574\u6570\u3092\u8AAD\u307F\u53D6\u308A\u3001 @c x \u306B\u683C\
    \u7D0D\u3057\u307E\u3059\u3002\n    /// @tparam CharT \u5165\u529B\u30B9\u30C8\
    \u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\n    /// @tparam Traits \u5165\u529B\
    \u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u30C8\u30EC\u30A4\u30C8\n   \
    \ /// @param is \u5165\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\n    /// @param x \u5165\
    \u529B\u3092\u53D7\u3051\u53D6\u308B\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\n   \
    \ /// @return @c is\n    template <class CharT, class Traits>\n    friend std::basic_istream<CharT,\
    \ Traits>& operator>>(std::basic_istream<CharT, Traits>& is, Modint& x) {\n  \
    \      long long tmp;\n        is >> tmp;\n        x = tmp;\n        return is;\n\
    \    }\n\n    /// @brief \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306B @c x\
    \ \u306E\u4FDD\u6301\u3059\u308B\u5024\u3092\u51FA\u529B\u3057\u307E\u3059\u3002\
    \n    /// @tparam CharT \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\
    \u5B57\u578B\n    /// @tparam Traits \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\
    \u306E\u6587\u5B57\u30C8\u30EC\u30A4\u30C8\n    /// @param os \u51FA\u529B\u30B9\
    \u30C8\u30EA\u30FC\u30E0\n    /// @param x \u51FA\u529B\u3059\u308B\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\n    /// @return @c os\n    template <class CharT, class\
    \ Traits>\n    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
    \ Traits>& os, const Modint& x) {\n        os << x.val();\n        return os;\n\
    \    }\n\n   protected:\n    value_type m_value;\n};\n\n/// @brief \u30B3\u30F3\
    \u30D1\u30A4\u30EB\u6642\u306B\u6CD5\u304C\u6C7A\u307E\u308B\u3068\u304D\u3001\
    \u56DB\u5247\u6F14\u7B97\u306B\u304A\u3044\u3066\u81EA\u52D5\u3067 mod \u3092\u53D6\
    \u308B\u30AF\u30E9\u30B9\n/// @tparam Mod \u6CD5\ntemplate <std::uint32_t Mod>\n\
    class static_modint : public modint_base<static_modint<Mod>> {\n    static_assert(Mod\
    \ > 0 && Mod <= std::numeric_limits<std::uint32_t>::max() / 2);\n\n   private:\n\
    \    using base_type = modint_base<static_modint<Mod>>;\n\n   public:\n    using\
    \ typename base_type::value_type;\n\n    /// @brief \u6CD5\u3092\u53D6\u5F97\u3057\
    \u307E\u3059\u3002\n    /// @return \u6CD5\n    [[nodiscard]]\n    static constexpr\
    \ value_type mod() noexcept {\n        return Mod;\n    }\n\n    /// @brief 0\
    \ \u3067\u521D\u671F\u5316\u3057\u307E\u3059\u3002\n    constexpr static_modint()\
    \ noexcept\n        : base_type{} {}\n\n    /// @brief @c value \u306E\u5270\u4F59\
    \u3067\u521D\u671F\u5316\u3057\u307E\u3059\u3002\n    /// @param value \u521D\u671F\
    \u5316\u306B\u4F7F\u3046\u5024\n    template <class SignedIntegral, ENABLE_IF_T(std::is_integral_v<SignedIntegral>)>\n\
    \    constexpr static_modint(SignedIntegral value) noexcept\n        : base_type{value}\
    \ {}\n\n    /// @brief \u81EA\u8EAB\u306E\u9006\u6570\u3092\u8FD4\u3057\u307E\u3059\
    \u3002\n    /// @remark \u6642\u9593\u8A08\u7B97\u91CF\uFF1A @f$O(\\log value)@f$\n\
    \    /// @return \u81EA\u8EAB\u306E\u9006\u6570\n    [[nodiscard]]\n    constexpr\
    \ static_modint inv() const noexcept {\n        if constexpr (internal_modint::is_prime32(Mod))\
    \ {\n            assert(this->m_value != 0 && \"The inverse element of zero does\
    \ not exist.\");\n            return this->pow(Mod - 2);\n        } else {\n \
    \           return base_type::inv();\n        }\n    }\n};\n\n/// @brief \u5B9F\
    \u884C\u6642\u306B\u6CD5\u304C\u6C7A\u307E\u308B\u3068\u304D\u3001\u56DB\u5247\
    \u6F14\u7B97\u306B\u304A\u3044\u3066\u81EA\u52D5\u3067 mod \u3092\u53D6\u308B\u30AF\
    \u30E9\u30B9\n/// @tparam ID \u3053\u306EID\u3054\u3068\u306B\u6CD5\u3092\u8A2D\
    \u5B9A\u3059\u308B\u3053\u3068\u304C\u3067\u304D\u307E\u3059\ntemplate <int ID>\n\
    class dynamic_modint : public modint_base<dynamic_modint<ID>> {\n   private:\n\
    \    using base_type = modint_base<dynamic_modint<ID>>;\n\n   public:\n    using\
    \ typename base_type::value_type;\n\n    /// @brief \u6CD5\u3092\u53D6\u5F97\u3057\
    \u307E\u3059\u3002\n    /// @return \u6CD5\n    [[nodiscard]]\n    static value_type\
    \ mod() noexcept {\n        return modulus;\n    }\n\n    /// @brief \u6CD5\u3092\
    \u8A2D\u5B9A\u3057\u307E\u3059\u3002\n    /// @param m \u65B0\u3057\u3044\u6CD5\
    \n    static void set_mod(value_type m) noexcept {\n        assert(m > 0 && m\
    \ <= std::numeric_limits<value_type>::max() / 2);\n        modulus = m;\n    }\n\
    \n    /// @brief 0 \u3067\u521D\u671F\u5316\u3057\u307E\u3059\u3002\n    constexpr\
    \ dynamic_modint() noexcept\n        : base_type{} {}\n\n    /// @brief @c value\
    \ \u306E\u5270\u4F59\u3067\u521D\u671F\u5316\u3057\u307E\u3059\u3002\n    ///\
    \ @param value \u521D\u671F\u5316\u306B\u4F7F\u3046\u5024\n    template <class\
    \ SignedIntegral, ENABLE_IF_T(std::is_integral_v<SignedIntegral>)>\n    constexpr\
    \ dynamic_modint(SignedIntegral value) noexcept\n        : base_type{value} {}\n\
    \n   private:\n    inline static value_type modulus = 998244353;\n};\n\nusing\
    \ modint998244353 = static_modint<998244353>;\nusing modint1000000007 = static_modint<1000000007>;\n\
    using modint = dynamic_modint<-1>;\n#line 9 \"test/yosupo/tree/tree-path-composite-sum.test.cpp\"\
    \n\nusing mint = modint998244353;\n\nint main() {\n    std::cin.tie(nullptr);\n\
    \    std::ios::sync_with_stdio(false);\n    int n;\n    std::cin >> n;\n    std::vector<mint>\
    \ a(n), b(n - 1), c(n - 1);\n    for (auto& x : a) std::cin >> x;\n    Tree<int>\
    \ tree(n);\n    for (int i = 0; i < n - 1; i++) {\n        int u, v;\n       \
    \ std::cin >> u >> v >> b[i] >> c[i];\n        tree.add_edge(u, v);\n    }\n \
    \   // \u90E8\u5206\u6728\u306E\u4E2D\u306E y \u306B\u3064\u3044\u3066\u306E (P(x,\
    \ y) \u306E\u548C, y \u306E\u500B\u6570) \u3092\u6301\u3064\u3002\u8FBA e \u3092\
    \u901A\u308B\u3068\u548C\u306F b_e \u500D\u3057\u3066 c_e \u3092\u500B\u6570\u5206\
    \u8DB3\u3059\n    using P = std::pair<mint, mint>;\n    auto dp = rerooting_dp(\n\
    \        tree,\n        P{0, 0},\n        [](const P& x, const P& y) { return\
    \ P{x.first + y.first, x.second + y.second}; },\n        [&](const P& x, int,\
    \ long long id) { return P{b[id] * x.first + c[id] * x.second, x.second}; },\n\
    \        [&](const P& x, long long v) { return P{x.first + a[v], x.second + 1};\
    \ });\n    for (int i = 0; i < n; i++) std::cout << dp[i].first << (i + 1 < n\
    \ ? ' ' : '\\n');\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/tree_path_composite_sum\"\
    \n\n#include <iostream>\n#include <utility>\n#include <vector>\n\n#include \"\
    ../../../src/graph/rerooting-dp.hpp\"\n#include \"../../../src/math/modint.hpp\"\
    \n\nusing mint = modint998244353;\n\nint main() {\n    std::cin.tie(nullptr);\n\
    \    std::ios::sync_with_stdio(false);\n    int n;\n    std::cin >> n;\n    std::vector<mint>\
    \ a(n), b(n - 1), c(n - 1);\n    for (auto& x : a) std::cin >> x;\n    Tree<int>\
    \ tree(n);\n    for (int i = 0; i < n - 1; i++) {\n        int u, v;\n       \
    \ std::cin >> u >> v >> b[i] >> c[i];\n        tree.add_edge(u, v);\n    }\n \
    \   // \u90E8\u5206\u6728\u306E\u4E2D\u306E y \u306B\u3064\u3044\u3066\u306E (P(x,\
    \ y) \u306E\u548C, y \u306E\u500B\u6570) \u3092\u6301\u3064\u3002\u8FBA e \u3092\
    \u901A\u308B\u3068\u548C\u306F b_e \u500D\u3057\u3066 c_e \u3092\u500B\u6570\u5206\
    \u8DB3\u3059\n    using P = std::pair<mint, mint>;\n    auto dp = rerooting_dp(\n\
    \        tree,\n        P{0, 0},\n        [](const P& x, const P& y) { return\
    \ P{x.first + y.first, x.second + y.second}; },\n        [&](const P& x, int,\
    \ long long id) { return P{b[id] * x.first + c[id] * x.second, x.second}; },\n\
    \        [&](const P& x, long long v) { return P{x.first + a[v], x.second + 1};\
    \ });\n    for (int i = 0; i < n; i++) std::cout << dp[i].first << (i + 1 < n\
    \ ? ' ' : '\\n');\n}\n"
  dependsOn:
  - src/graph/rerooting-dp.hpp
  - src/graph/tree.hpp
  - src/graph/graph.hpp
  - src/math/modint.hpp
  - src/utility/traits.hpp
  isVerificationFile: true
  path: test/yosupo/tree/tree-path-composite-sum.test.cpp
  requiredBy: []
  timestamp: '2027-01-01 02:05:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/yosupo/tree/tree-path-composite-sum.test.cpp
layout: document
redirect_from:
- /verify/test/yosupo/tree/tree-path-composite-sum.test.cpp
- /verify/test/yosupo/tree/tree-path-composite-sum.test.cpp.html
title: test/yosupo/tree/tree-path-composite-sum.test.cpp
---
