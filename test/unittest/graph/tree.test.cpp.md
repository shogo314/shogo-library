---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/graph/graph.hpp
    title: "\u30B0\u30E9\u30D5"
  - icon: ':heavy_check_mark:'
    path: src/graph/shortest-path.hpp
    title: "\u6700\u77ED\u8DEF"
  - icon: ':heavy_check_mark:'
    path: src/graph/tree.hpp
    title: "\u6728\u306E\u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8"
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
  bundledCode: "#line 1 \"test/unittest/graph/tree.test.cpp\"\n#define PROBLEM \"\
    https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\n\n// tree.hpp\
    \ \u306E DoublingClimbTree(Tree&&, root) (\u30E0\u30FC\u30D6\u3067\u4F5C\u308B\
    \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF) \u3092\u611A\u76F4\u306A\u5B9F\u88C5\
    \u3068\u30E9\u30F3\u30C0\u30E0\u306B\u6BD4\u8F03\u3059\u308B\n// \u89AA\u306E\u30EA\
    \u30B9\u30C8\u304B\u3089\u4F5C\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\
    \u306F\u3001std::vector<int> \u3068 std::vector<long long> \u306E\u4E21\u65B9\u3067\
    \u4F5C\u3063\u3066\u6BD4\u3079\u308B\n// graph() \u3067\u53D6\u308A\u51FA\u3057\
    \u305F Graph \u306B shortest_path_dijkstra \u3092\u4F7F\u3044\u3001dist \u3068\
    \u6BD4\u3079\u308B\n// \u554F\u984C\u306E\u5165\u529B\u306F\u4F7F\u308F\u305A\u3001\
    \u3059\u3079\u3066\u4E00\u81F4\u3057\u305F\u3089 Hello World \u3092\u51FA\u529B\
    \u3059\u308B\n\n#line 2 \"src/graph/tree.hpp\"\n\n/**\n * @file tree.hpp\n * @brief\
    \ \u6728\u306E\u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8\n */\n\n#include\
    \ <algorithm>\n#include <cassert>\n#include <stack>\n#include <type_traits>\n\
    #include <utility>\n#include <vector>\n\n#line 2 \"src/graph/graph.hpp\"\n\n/**\n\
    \ * @file graph.hpp\n * @brief \u30B0\u30E9\u30D5\n */\n\n#line 9 \"src/graph/graph.hpp\"\
    \n#include <iostream>\n#line 12 \"src/graph/graph.hpp\"\n\n/**\n * @brief \u30B0\
    \u30E9\u30D5\u306E\u6C4E\u7528\u30AF\u30E9\u30B9\n *\n * @tparam Cost \u8FBA\u306E\
    \u30B3\u30B9\u30C8\u306E\u578B \u7701\u7565\u3057\u305F\u3089 long long (\u91CD\
    \u307F\u306E\u548C\u3084\u672A\u5230\u9054\u3092\u8868\u3059 max / 4 \u304C\u3042\
    \u3075\u308C\u306B\u304F\u3044\u3088\u3046\u306B)\n */\ntemplate <typename Cost\
    \ = long long>\nclass Graph {\n   public:\n    /**\n     * @brief \u6709\u5411\
    \u8FBA\u306E\u69CB\u9020\u4F53\n     *\n     * operator long long()\u3092\u5B9A\
    \u7FA9\u3057\u3066\u3044\u308B\u306E\u3067\u3001\u6574\u6570\u578B\u306B\u30AD\
    \u30E3\u30B9\u30C8\u3059\u308B\u3068\u52DD\u624B\u306Bdst\u306B\u306A\u308B\n\
    \     * \u4F8B\u3048\u3070\u3001\n     * for (auto& e : g[v]) \u3092\u3059\u308B\
    \u3068\u3001v\u304B\u3089\u51FA\u308B\u8FBA\u304C\u5217\u6319\u3055\u308C\u308B\
    \u304C\u3001\n     * for (long long dst : g[v]) \u3068\u3059\u308B\u3068\u3001\
    v\u304B\u3089\u51FA\u308B\u8FBA\u306E\u884C\u304D\u5148\u304C\u5217\u6319\u3055\
    \u308C\u308B\n     */\n    struct Edge {\n        long long src = -1;  //!< \u59CB\
    \u70B9\n        long long dst = -1;  //!< \u7D42\u70B9\n        Cost cost = {};\
    \      //!< \u30B3\u30B9\u30C8\n        long long id = -1;   //!< \u8FBA\u306E\
    \u756A\u53F7(\u8FFD\u52A0\u3055\u308C\u305F\u9806\u3001\u7121\u5411\u8FBA\u306E\
    \u5834\u5408\u306Fid\u304C\u540C\u3058\u3067\u65B9\u5411\u304C\u9006\u306E\u3082\
    \u306E\u304C2\u3064\u5B58\u5728\u3059\u308B)\n        Edge() = default;\n    \
    \    Edge(long long src, long long dst, Cost cost = 1, long long id = -1) : src(src),\
    \ dst(dst), cost(cost), id(id) {}\n        operator long long() const { return\
    \ dst; }\n    };\n\n   private:\n    long long n;                       //!< \u9802\
    \u70B9\u6570\n    long long m;                       //!< \u8FBA\u6570\n    std::vector<std::vector<Edge>>\
    \ g;  //!< \u30B0\u30E9\u30D5\u306E\u96A3\u63A5\u30EA\u30B9\u30C8\u8868\u73FE\n\
    \n   public:\n    /**\n     * @brief \u30C7\u30D5\u30A9\u30EB\u30C8\u30B3\u30F3\
    \u30B9\u30C8\u30E9\u30AF\u30BF\n     */\n    Graph() : n(0), m(0), g(0) {}\n \
    \   /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     * @param\
    \ n \u9802\u70B9\u6570\n     */\n    explicit Graph(long long n) : n(n), m(0),\
    \ g(n) {}\n    /**\n     * @brief \u9802\u70B9\u6570\n     */\n    long long size()\
    \ const { return n; }\n    /**\n     * @brief \u8FBA\u6570 (\u7121\u5411\u8FBA\
    \u306F 1 \u672C\u3068\u6570\u3048\u308B)\n     */\n    long long edge_count()\
    \ const { return m; }\n    /**\n     * @brief \u7121\u5411\u8FBA\u3092\u8FFD\u52A0\
    \u3059\u308B\n     * @param u \u59CB\u70B9\n     * @param v \u7D42\u70B9\n   \
    \  * @param w \u30B3\u30B9\u30C8 \u7701\u7565\u3057\u305F\u30891\n     */\n  \
    \  void add_edge(long long u, long long v, Cost w = 1) {\n        assert(0 <=\
    \ u && u < n && 0 <= v && v < n);\n        g[u].push_back({u, v, w, m});\n   \
    \     g[v].push_back({v, u, w, m++});\n    }\n    /**\n     * @brief \u6709\u5411\
    \u8FBA\u3092\u8FFD\u52A0\u3059\u308B\n     * @param u \u59CB\u70B9\n     * @param\
    \ v \u7D42\u70B9\n     * @param w \u30B3\u30B9\u30C8 \u7701\u7565\u3057\u305F\u3089\
    1\n     */\n    void add_directed_edge(long long u, long long v, Cost w = 1) {\n\
    \        assert(0 <= u && u < n && 0 <= v && v < n);\n        g[u].push_back({u,\
    \ v, w, m++});\n    }\n    /**\n     * @brief \u8FBA\u306E\u60C5\u5831\u3092\u6A19\
    \u6E96\u5165\u529B\u304B\u3089\u53D7\u3051\u53D6\u3063\u3066\u8FFD\u52A0\u3059\
    \u308B\n     * @param m \u8FBA\u306E\u6570\n     * @param padding \u9802\u70B9\
    \u756A\u53F7\u3092\u5165\u529B\u304B\u3089\u3044\u304F\u3064\u305A\u3089\u3059\
    \u304B \u7701\u7565\u3057\u305F\u3089-1\n     * @param weighted \u8FBA\u306E\u91CD\
    \u307F\u304C\u5165\u529B\u3055\u308C\u308B\u304B \u7701\u7565\u3057\u305F\u3089\
    false\u3068\u306A\u308A\u3001\u91CD\u307F1\u3067\u8FBA\u304C\u8FFD\u52A0\u3055\
    \u308C\u308B\n     * @param directed \u6709\u5411\u30B0\u30E9\u30D5\u304B\u3069\
    \u3046\u304B \u7701\u7565\u3057\u305F\u3089false\n     */\n    void read(long\
    \ long m, long long padding = -1, bool weighted = false, bool directed = false)\
    \ {\n        for (long long i = 0; i < m; i++) {\n            long long u, v;\n\
    \            std::cin >> u >> v;\n            u += padding, v += padding;\n  \
    \          Cost c(1);\n            if (weighted)\n                std::cin >>\
    \ c;\n            if (directed)\n                add_directed_edge(u, v, c);\n\
    \            else\n                add_edge(u, v, c);\n        }\n    }\n    /**\n\
    \     * @brief \u3042\u308B\u9802\u70B9\u304B\u3089\u51FA\u308B\u8FBA\u3092\u5217\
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
    \                }\n            }\n        }\n    }\n};\n#line 9 \"test/unittest/graph/tree.test.cpp\"\
    \n\n#line 11 \"test/unittest/graph/tree.test.cpp\"\n#include <random>\n#line 14\
    \ \"test/unittest/graph/tree.test.cpp\"\n\n#line 2 \"src/graph/shortest-path.hpp\"\
    \n\n/**\n * @file shortest-path.hpp\n * @brief \u6700\u77ED\u8DEF\n */\n\n#line\
    \ 10 \"src/graph/shortest-path.hpp\"\n#include <deque>\n#include <functional>\n\
    #include <limits>\n#include <optional>\n#include <queue>\n#line 17 \"src/graph/shortest-path.hpp\"\
    \n\n#line 19 \"src/graph/shortest-path.hpp\"\n\n/**\n * @brief 1 \u70B9\u304B\u3089\
    \u5168\u70B9\u3078\u306E\u6700\u77ED\u8DEF\u306E\u7D50\u679C\n *\n * auto [dist,\
    \ prev] = shortest_path_dijkstra(g, s); \u306E\u3088\u3046\u306B\u53D7\u3051\u53D6\
    \u308C\u308B\n */\ntemplate <typename Cost>\nstruct ShortestPath {\n    using\
    \ Edge = typename Graph<Cost>::Edge;\n    std::vector<Cost> dist;  //!< \u5404\
    \u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF\u9577\n    std::vector<Edge> prev;\
    \  //!< \u5404\u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF\u4E0A\u306E\u76F4\u524D\
    \u306E\u8FBA (\u59CB\u70B9\u3068\u672A\u5230\u9054\u306E\u9802\u70B9\u3067\u306F\
    \ src == -1)\n    /**\n     * @brief \u59CB\u70B9\u304B\u3089 t \u3078\u306E\u6700\
    \u77ED\u8DEF (\u9577\u3055\u3001\u305F\u3069\u308B\u9802\u70B9\u3001\u305F\u3069\
    \u308B\u8FBA)\n     * cost \u306F dist[t] (shortest_path_bfs \u3067\u306F\u8FBA\
    \u306E\u672C\u6570)\n     * @return std::optional<Path<Cost>> t \u304C\u59CB\u70B9\
    \u306A\u3089\u9577\u3055 0\u3001\u9802\u70B9\u306F t \u3060\u3051\u3001\u8FBA\u306F\
    \u7A7A\u3002\u672A\u5230\u9054\u306A\u3089 std::nullopt\n     * @note \u8CA0\u9589\
    \u8DEF\u306E\u5F71\u97FF\u3092\u53D7\u3051\u308B\u9802\u70B9\u3067\u306F\u6700\
    \u77ED\u8DEF\u304C\u5B9A\u307E\u3089\u306A\u3044 (assert \u3067\u843D\u3061\u308B\
    )\n     */\n    std::optional<Path<Cost>> path(long long t) const {\n        //\
    \ \u76F4\u524D\u306E\u8FBA\u304C\u306A\u3044\u306E\u306F\u59CB\u70B9\u3068\u672A\
    \u5230\u9054\u306E\u9802\u70B9\u3002\u59CB\u70B9\u306E\u8DDD\u96E2\u306F 0 \u3067\
    \u3001\u672A\u5230\u9054\u306E\u8DDD\u96E2 inf \u306F\u6B63\u306A\u306E\u3067\u533A\
    \u5225\u3067\u304D\u308B\n        if (prev[t].src == -1 && dist[t] != Cost{})\
    \ return std::nullopt;\n        Path<Cost> res{dist[t], {t}, {}};\n        while\
    \ (prev[t].src != -1) {\n            res.edges.push_back(prev[t]);\n         \
    \   assert(res.edges.size() < prev.size() && \"path: negative cycle\");\n    \
    \        t = prev[t].src;\n            res.vertices.push_back(t);\n        }\n\
    \        std::reverse(res.vertices.begin(), res.vertices.end());\n        std::reverse(res.edges.begin(),\
    \ res.edges.end());\n        return res;\n    }\n};\n\nnamespace internal_shortest_path\
    \ {\n\ntemplate <typename Cost>\nShortestPath<Cost> bfs(const Graph<Cost>& graph,\
    \ long long s, Cost inf) {\n    std::vector<Cost> dist(graph.size(), inf);\n \
    \   std::vector<typename Graph<Cost>::Edge> prev(graph.size());\n    std::queue<long\
    \ long> que;\n    dist[s] = 0;\n    que.push(s);\n    while (!que.empty()) {\n\
    \        long long u = que.front();\n        que.pop();\n        for (auto& e\
    \ : graph[u]) {\n            if (dist[e.dst] == inf) {\n                dist[e.dst]\
    \ = dist[e.src] + 1;\n                prev[e.dst] = e;\n                que.push(e.dst);\n\
    \            }\n        }\n    }\n    return {dist, prev};\n}\n\n// target \u304C\
    \ -1 \u3067\u306A\u3051\u308C\u3070\u3001target \u306E\u8DDD\u96E2\u304C\u6C7A\
    \u307E\u3063\u305F\u6642\u70B9\u3067\u6253\u3061\u5207\u308B\ntemplate <typename\
    \ Cost>\nShortestPath<Cost> dijkstra(const Graph<Cost>& graph, long long s, Cost\
    \ inf, long long target = -1) {\n    for (long long v = 0; v < graph.size(); v++)\
    \ {\n        for (const auto& e : graph[v]) assert(!(e.cost < Cost{}) && \"negative\
    \ edge (use shortest_path_bellman_ford)\");\n    }\n    std::vector<Cost> dist(graph.size(),\
    \ inf);\n    std::vector<typename Graph<Cost>::Edge> prev(graph.size());\n   \
    \ using Node = std::pair<Cost, long long>;\n    std::priority_queue<Node, std::vector<Node>,\
    \ std::greater<Node>> que;\n    dist[s] = 0;\n    que.push({0, s});\n    while\
    \ (!que.empty()) {\n        auto [d, u] = que.top();\n        que.pop();\n   \
    \     if (d > dist[u])\n            continue;\n        if (u == target) break;\n\
    \        for (auto& e : graph[u]) {\n            if (dist[e.dst] == inf || dist[e.dst]\
    \ > dist[e.src] + e.cost) {\n                dist[e.dst] = dist[e.src] + e.cost;\n\
    \                prev[e.dst] = e;\n                que.push({dist[e.dst], e.dst});\n\
    \            }\n        }\n    }\n    return {dist, prev};\n}\n\n}  // namespace\
    \ internal_shortest_path\n\n/**\n * @brief s \u304B\u3089 t \u3078\u306E\u6700\
    \u77ED\u8DEF (Dijkstra\u3002t \u306E\u8DDD\u96E2\u304C\u6C7A\u307E\u3063\u305F\
    \u6642\u70B9\u3067\u6253\u3061\u5207\u308B) O(m log m)\n *\n * @return std::optional<Path<Cost>>\
    \ \u9577\u3055\u3001\u305F\u3069\u308B\u9802\u70B9\u3001\u305F\u3069\u308B\u8FBA\
    \u3002\u5C4A\u304B\u306A\u3051\u308C\u3070 std::nullopt\u3002s == t \u306A\u3089\
    \u9577\u3055 0\u3001\u9802\u70B9\u306F s \u3060\u3051\u3001\u8FBA\u306F\u7A7A\n\
    \ * @note \u8CA0\u306E\u8FBA\u304C\u3042\u308B\u3068 assert \u3067\u843D\u3061\
    \u308B (\u8CA0\u306E\u8FBA\u304C\u3042\u308B\u306A\u3089 shortest_path_bellman_ford)\n\
    \ */\ntemplate <typename Cost = long long>\nstd::optional<Path<Cost>> shortest_path(const\
    \ Graph<Cost>& graph, long long s, long long t) {\n    assert(0 <= s && s < graph.size());\n\
    \    assert(0 <= t && t < graph.size());\n    return internal_shortest_path::dijkstra(graph,\
    \ s, std::numeric_limits<Cost>::max() / 4, t).path(t);\n}\n\n/**\n * @brief \u3042\
    \u308B\u9802\u70B9\u304B\u3089\u5404\u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF\
    \ (Dijkstra) O(m log m)\n *\n * @param s \u59CB\u70B9\n * @param inf \u672A\u5230\
    \u9054\u306E\u9802\u70B9\u3078\u306E\u8DDD\u96E2 \u7701\u7565\u3059\u308B\u3068\
    \ std::numeric_limits<Cost>::max() / 4\n * @return ShortestPath \u5404\u9802\u70B9\
    \u3078\u306E\u6700\u77ED\u8DEF\u9577 (dist) \u3068\u3001\u5404\u9802\u70B9\u3078\
    \u306E\u6700\u77ED\u8DEF\u4E0A\u306E\u76F4\u524D\u306E\u8FBA (prev)\n * @note\
    \ \u8CA0\u306E\u8FBA\u304C\u3042\u308B\u3068 assert \u3067\u843D\u3061\u308B (\u8CA0\
    \u306E\u8FBA\u304C\u3042\u308B\u306A\u3089 shortest_path_bellman_ford)\n */\n\
    template <typename Cost = long long>\nShortestPath<Cost> shortest_path_dijkstra(const\
    \ Graph<Cost>& graph, long long s, Cost inf = std::numeric_limits<Cost>::max()\
    \ / 4) {\n    assert(0 <= s && s < graph.size());\n    return internal_shortest_path::dijkstra(graph,\
    \ s, inf);\n}\n\n/**\n * @brief \u8FBA\u306E\u91CD\u307F\u3092\u3059\u3079\u3066\
    \ 1 \u3068\u307F\u306A\u3057\u3066\u3001\u3042\u308B\u9802\u70B9\u304B\u3089\u5404\
    \u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF (BFS) O(n + m)\n *\n * @param s \u59CB\
    \u70B9\n * @param inf \u672A\u5230\u9054\u306E\u9802\u70B9\u3078\u306E\u8DDD\u96E2\
    \ \u7701\u7565\u3059\u308B\u3068 std::numeric_limits<Cost>::max() / 4\n * @return\
    \ ShortestPath \u5404\u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF\u9577 (\u8FBA\u306E\
    \u672C\u6570\u3001dist) \u3068\u3001\u5404\u9802\u70B9\u3078\u306E\u6700\u77ED\
    \u8DEF\u4E0A\u306E\u76F4\u524D\u306E\u8FBA (prev)\n */\ntemplate <typename Cost\
    \ = long long>\nShortestPath<Cost> shortest_path_bfs(const Graph<Cost>& graph,\
    \ long long s, Cost inf = std::numeric_limits<Cost>::max() / 4) {\n    assert(0\
    \ <= s && s < graph.size());\n    return internal_shortest_path::bfs(graph, s,\
    \ inf);\n}\n\n/**\n * @brief \u3042\u308B\u9802\u70B9\u304B\u3089\u5404\u9802\u70B9\
    \u3078\u306E\u6700\u77ED\u8DEF\n *\n * @param s \u59CB\u70B9\n * @param inf \u30B3\
    \u30B9\u30C8\u306Emin\u306E\u5358\u4F4D\u5143 \u672A\u5230\u9054\u306E\u9802\u70B9\
    \u3078\u306E\u8DDD\u96E2\u306Finf\u306B\u306A\u308B \u7701\u7565\u3059\u308B\u3068\
    \ std::numeric_limits<Cost>::max() / 4 \u8CA0\u9589\u8DEF\u306E\u5F71\u97FF\u3092\
    \u53D7\u3051\u308B\u70B9\u306F -inf\n * @return ShortestPath \u5404\u9802\u70B9\
    \u3078\u306E\u6700\u77ED\u8DEF\u9577 (dist) \u3068\u3001\u5404\u9802\u70B9\u3078\
    \u306E\u6700\u77ED\u8DEF\u4E0A\u306E\u76F4\u524D\u306E\u8FBA (prev)\n */\ntemplate\
    \ <typename Cost = long long>\nShortestPath<Cost> shortest_path_bellman_ford(const\
    \ Graph<Cost>& graph, long long s, Cost inf = std::numeric_limits<Cost>::max()\
    \ / 4) {\n    assert(0 <= s && s < graph.size());\n    const long long n = graph.size();\n\
    \    std::vector<Cost> dist(n, inf);\n    std::vector<typename Graph<Cost>::Edge>\
    \ prev(n);\n    dist[s] = Cost{};\n\n    for (long long i = 1; i < n; i++) {\n\
    \        bool changed = false;\n        for (long long j = 0; j < n; j++)\n  \
    \          for (const auto& e : graph[j]) {\n                if (dist[e.src] ==\
    \ inf)\n                    continue;\n                if (dist[e.dst] > dist[e.src]\
    \ + e.cost) {\n                    dist[e.dst] = dist[e.src] + e.cost;\n     \
    \               if (dist[e.dst] < -inf)\n                        dist[e.dst] =\
    \ -inf;\n                    prev[e.dst] = e;\n                    changed = true;\n\
    \                }\n            }\n        if (!changed)\n            break;\n\
    \    }\n    for (long long i = 0; i < n; i++) {\n        bool changed = false;\n\
    \        for (long long j = 0; j < n; j++)\n            for (const auto& e : graph[j])\
    \ {\n                if (dist[e.src] == inf)\n                    continue;\n\
    \                if (dist[e.dst] > dist[e.src] + e.cost) {\n                 \
    \   dist[e.dst] = -inf;\n                    prev[e.dst] = e;\n              \
    \      changed = true;\n                }\n            }\n        if (!changed)\n\
    \            break;\n    }\n    return {dist, prev};\n}\n\n/**\n * @brief \u8FBA\
    \u306E\u30B3\u30B9\u30C8\u304C 0 \u304B 1 \u3060\u3051\u306E\u30B0\u30E9\u30D5\
    \u3067\u3001\u3042\u308B\u9802\u70B9\u304B\u3089\u5404\u9802\u70B9\u3078\u306E\
    \u6700\u77ED\u8DEF (01-BFS) O(n + m)\n *\n * @param s \u59CB\u70B9\n * @param\
    \ inf \u672A\u5230\u9054\u306E\u9802\u70B9\u3078\u306E\u8DDD\u96E2 \u7701\u7565\
    \u3059\u308B\u3068 std::numeric_limits<Cost>::max() / 4\n * @return ShortestPath\
    \ \u5404\u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF\u9577 (dist) \u3068\u3001\u5404\
    \u9802\u70B9\u3078\u306E\u6700\u77ED\u8DEF\u4E0A\u306E\u76F4\u524D\u306E\u8FBA\
    \ (prev)\n */\ntemplate <typename Cost = long long>\nShortestPath<Cost> shortest_path_01bfs(const\
    \ Graph<Cost>& graph, long long s, Cost inf = std::numeric_limits<Cost>::max()\
    \ / 4) {\n    assert(0 <= s && s < graph.size());\n    std::vector<Cost> dist(graph.size(),\
    \ inf);\n    std::vector<typename Graph<Cost>::Edge> prev(graph.size());\n   \
    \ std::deque<long long> que;\n    dist[s] = 0;\n    que.push_back(s);\n    while\
    \ (!que.empty()) {\n        long long u = que.front();\n        que.pop_front();\n\
    \        for (auto& e : graph[u]) {\n            assert(e.cost == 0 || e.cost\
    \ == 1);\n            if (dist[e.dst] == inf || dist[e.dst] > dist[u] + e.cost)\
    \ {\n                dist[e.dst] = dist[u] + e.cost;\n                prev[e.dst]\
    \ = e;\n                if (e.cost == 0)\n                    que.push_front(e.dst);\n\
    \                else\n                    que.push_back(e.dst);\n           \
    \ }\n        }\n    }\n    return {dist, prev};\n}\n\n/**\n * @brief \u5168\u70B9\
    \u5BFE\u9593\u306E\u6700\u77ED\u8DEF\u9577 (Floyd-Warshall) O(n^3)\n *\n * @param\
    \ inf \u672A\u5230\u9054\u3092\u8868\u3059\u5024 \u7701\u7565\u3059\u308B\u3068\
    \ std::numeric_limits<Cost>::max() / 4\n * @return std::vector<std::vector<Cost>>\
    \ dist[i][j] \u304C i \u304B\u3089 j \u3078\u306E\u6700\u77ED\u8DEF\u9577 (\u5230\
    \u9054\u3067\u304D\u306A\u3051\u308C\u3070 inf)\n * @note \u8CA0\u306E\u8FBA\u304C\
    \u3042\u3063\u3066\u3082\u3088\u3044\u3002dist[i][i] < 0 \u3068\u306A\u308B i\
    \ \u304C\u3042\u308C\u3070\u8CA0\u9589\u8DEF\u304C\u3042\u308B\n * \u8CA0\u9589\
    \u8DEF\u304C\u3042\u308B\u3068\u304D\u306E\u5024\u306F -inf \u4EE5\u4E0A\u306B\
    \u5207\u308A\u8A70\u3081\u308B\u306E\u3067\u3001\u3042\u3075\u308C\u306A\u3044\
    \ (\u8CA0\u9589\u8DEF\u306E\u5F71\u97FF\u3092\u53D7\u3051\u308B\u7D44\u306E\u5024\
    \u306F\u6700\u77ED\u8DEF\u9577\u3067\u306F\u306A\u3044)\n */\ntemplate <typename\
    \ Cost = long long>\nstd::vector<std::vector<Cost>> shortest_path_floyd_warshall(const\
    \ Graph<Cost>& graph, Cost inf = std::numeric_limits<Cost>::max() / 4) {\n   \
    \ const long long n = graph.size();\n    std::vector<std::vector<Cost>> dist(n,\
    \ std::vector<Cost>(n, inf));\n    for (long long i = 0; i < n; i++) dist[i][i]\
    \ = Cost{};\n    for (long long i = 0; i < n; i++) {\n        for (auto& e : graph[i])\
    \ dist[i][e.dst] = std::min(dist[i][e.dst], e.cost);\n    }\n    for (long long\
    \ k = 0; k < n; k++) {\n        for (long long i = 0; i < n; i++) {\n        \
    \    if (dist[i][k] == inf) continue;\n            for (long long j = 0; j < n;\
    \ j++) {\n                if (dist[k][j] == inf) continue;\n                //\
    \ dist \u306F -inf \u4EE5\u4E0A inf \u4EE5\u4E0B\u306A\u306E\u3067\u3001\u548C\
    \u306F -2 inf \u4EE5\u4E0A\u3067\u3042\u3075\u308C\u306A\u3044\n             \
    \   Cost d = dist[i][k] + dist[k][j];\n                if (d < -inf) d = -inf;\n\
    \                if (d < dist[i][j]) dist[i][j] = d;\n            }\n        }\n\
    \    }\n    return dist;\n}\n#line 16 \"test/unittest/graph/tree.test.cpp\"\n\n\
    int main() {\n    std::mt19937_64 rng(314);\n    bool ok = true;\n    for (int\
    \ rep = 0; rep < 2000 && ok; rep++) {\n        int n = rng() % 12 + 1;\n     \
    \   int root = rng() % n;\n        Tree<long long> tree(n);\n        std::vector<std::vector<std::pair<int,\
    \ long long>>> adj(n);\n        std::vector<int> par_int;\n        std::vector<long\
    \ long> par_ll;\n        for (int i = 1; i < n; i++) {\n            int p = rng()\
    \ % i;\n            par_int.push_back(p);\n            par_ll.push_back(p);\n\
    \            long long w = rng() % 10;\n            tree.add_edge(i, p, w);\n\
    \            adj[i].push_back({p, w});\n            adj[p].push_back({i, w});\n\
    \        }\n        DoublingClimbTree<long long> dt(std::move(tree), root);\n\n\
    \        // \u89AA\u306E\u30EA\u30B9\u30C8\u304B\u3089\u4F5C\u308B (\u6839\u306F\
    \ 0\u3001padding \u306F 0)\u3002\u8981\u7D20\u306E\u578B\u306B\u3088\u3089\u305A\
    \u540C\u3058\u6728\u306B\u306A\u308B\n        DoublingClimbTree<int> from_int(par_int,\
    \ 0);\n        DoublingClimbTree<int> from_ll(par_ll, 0);\n        RootedTree<int>\
    \ rooted_ll(par_ll, 0);\n        for (int u = 0; u < n; u++) {\n            if\
    \ (from_int.parent_edge(u).dst != from_ll.parent_edge(u).dst || rooted_ll.parent_edge(u).dst\
    \ != from_ll.parent_edge(u).dst) ok = false;\n            if (u > 0 && from_ll.parent_edge(u).dst\
    \ != par_ll[u - 1]) ok = false;\n            for (int v = 0; v < n; v++) {\n \
    \               if (from_int.lca(u, v) != from_ll.lca(u, v)) ok = false;\n   \
    \         }\n        }\n\n        // \u611A\u76F4: \u6839\u304B\u3089\u306E DFS\
    \ \u3067\u89AA\u30FB\u6DF1\u3055 (\u91CD\u307F\u306A\u3057 / \u91CD\u307F\u4ED8\
    \u304D) \u3092\u6C42\u3081\u308B\n        std::vector<int> par(n, -1), dep(n,\
    \ 0);\n        std::vector<long long> wdep(n, 0);\n        std::vector<bool> seen(n);\n\
    \        std::vector<int> stk = {root};\n        seen[root] = true;\n        while\
    \ (!stk.empty()) {\n            int u = stk.back();\n            stk.pop_back();\n\
    \            for (auto [v, w] : adj[u]) {\n                if (seen[v]) continue;\n\
    \                seen[v] = true;\n                par[v] = u;\n              \
    \  dep[v] = dep[u] + 1;\n                wdep[v] = wdep[u] + w;\n            \
    \    stk.push_back(v);\n            }\n        }\n        if (dt.size() != n ||\
    \ dt.root() != root) ok = false;\n        std::vector<long long> subtree_size(n),\
    \ unweighted_height(n), height(n);\n        for (int u = 0; u < n; u++) {\n  \
    \          for (int v = u; v != -1; v = par[v]) {\n                subtree_size[v]++;\n\
    \                unweighted_height[v] = std::max(unweighted_height[v], static_cast<long\
    \ long>(dep[u] - dep[v]));\n                height[v] = std::max(height[v], wdep[u]\
    \ - wdep[v]);\n            }\n        }\n        std::vector<int> pre_pos(n),\
    \ post_pos(n), child_count(n);\n        if (static_cast<int>(dt.preorder().size())\
    \ != n || static_cast<int>(dt.postorder().size()) != n) ok = false;\n        for\
    \ (int i = 0; i < n; i++) pre_pos[dt.preorder()[i]] = i, post_pos[dt.postorder()[i]]\
    \ = i;\n        for (int v = 0; v < n; v++) {\n            if (dt.parent_edge(v).dst\
    \ != par[v] || dt.unweighted_depth(v) != dep[v] || dt.depth(v) != wdep[v]) ok\
    \ = false;\n            if (dt.subtree_size(v) != subtree_size[v] || dt.unweighted_height(v)\
    \ != unweighted_height[v] || dt.height(v) != height[v]) ok = false;\n        \
    \    for (const auto& e : dt.children(v)) {\n                if (par[e.dst] !=\
    \ v || pre_pos[v] >= pre_pos[e.dst] || post_pos[v] <= post_pos[e.dst]) ok = false;\n\
    \                child_count[e.dst]++;\n            }\n            // hop: k \u500B\
    \u4E0A\u306E\u7956\u5148 (\u5B58\u5728\u3057\u306A\u3051\u308C\u3070 -1)\n   \
    \         int x = v;\n            for (int k = 0; k <= n; k++) {\n           \
    \     if (dt.hop(v, k) != x) ok = false;\n                if (x != -1) x = par[x];\n\
    \            }\n        }\n        for (int v = 0; v < n; v++) {\n           \
    \ if (child_count[v] != (v != root)) ok = false;\n        }\n        for (int\
    \ u = 0; u < n; u++) {\n            for (int v = 0; v < n; v++) {\n          \
    \      // lca: \u6DF1\u3044\u65B9\u3092\u89AA\u3078\u4E0A\u3052\u3066\u3044\u304F\
    \n                int a = u, b = v;\n                while (a != b) {\n      \
    \              if (dep[a] < dep[b]) std::swap(a, b);\n                    a =\
    \ par[a];\n                }\n                if (dt.lca(u, v) != a) ok = false;\n\
    \                if (dt.dist(u, v) != wdep[u] + wdep[v] - 2 * wdep[a]) ok = false;\n\
    \            }\n            // graph() \u3067 Graph \u3068\u3057\u3066\u6E21\u305B\
    \u308B\n            auto sp = shortest_path_dijkstra(dt.graph(), u);\n       \
    \     for (int v = 0; v < n; v++) {\n                if (sp.dist[v] != dt.dist(u,\
    \ v)) ok = false;\n            }\n        }\n    }\n    if (ok) std::cout << \"\
    Hello World\" << std::endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n// tree.hpp \u306E DoublingClimbTree(Tree&&, root) (\u30E0\u30FC\u30D6\u3067\
    \u4F5C\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF) \u3092\u611A\u76F4\u306A\
    \u5B9F\u88C5\u3068\u30E9\u30F3\u30C0\u30E0\u306B\u6BD4\u8F03\u3059\u308B\n// \u89AA\
    \u306E\u30EA\u30B9\u30C8\u304B\u3089\u4F5C\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF\u306F\u3001std::vector<int> \u3068 std::vector<long long> \u306E\u4E21\
    \u65B9\u3067\u4F5C\u3063\u3066\u6BD4\u3079\u308B\n// graph() \u3067\u53D6\u308A\
    \u51FA\u3057\u305F Graph \u306B shortest_path_dijkstra \u3092\u4F7F\u3044\u3001\
    dist \u3068\u6BD4\u3079\u308B\n// \u554F\u984C\u306E\u5165\u529B\u306F\u4F7F\u308F\
    \u305A\u3001\u3059\u3079\u3066\u4E00\u81F4\u3057\u305F\u3089 Hello World \u3092\
    \u51FA\u529B\u3059\u308B\n\n#include \"../../../src/graph/tree.hpp\"\n\n#include\
    \ <iostream>\n#include <random>\n#include <utility>\n#include <vector>\n\n#include\
    \ \"../../../src/graph/shortest-path.hpp\"\n\nint main() {\n    std::mt19937_64\
    \ rng(314);\n    bool ok = true;\n    for (int rep = 0; rep < 2000 && ok; rep++)\
    \ {\n        int n = rng() % 12 + 1;\n        int root = rng() % n;\n        Tree<long\
    \ long> tree(n);\n        std::vector<std::vector<std::pair<int, long long>>>\
    \ adj(n);\n        std::vector<int> par_int;\n        std::vector<long long> par_ll;\n\
    \        for (int i = 1; i < n; i++) {\n            int p = rng() % i;\n     \
    \       par_int.push_back(p);\n            par_ll.push_back(p);\n            long\
    \ long w = rng() % 10;\n            tree.add_edge(i, p, w);\n            adj[i].push_back({p,\
    \ w});\n            adj[p].push_back({i, w});\n        }\n        DoublingClimbTree<long\
    \ long> dt(std::move(tree), root);\n\n        // \u89AA\u306E\u30EA\u30B9\u30C8\
    \u304B\u3089\u4F5C\u308B (\u6839\u306F 0\u3001padding \u306F 0)\u3002\u8981\u7D20\
    \u306E\u578B\u306B\u3088\u3089\u305A\u540C\u3058\u6728\u306B\u306A\u308B\n   \
    \     DoublingClimbTree<int> from_int(par_int, 0);\n        DoublingClimbTree<int>\
    \ from_ll(par_ll, 0);\n        RootedTree<int> rooted_ll(par_ll, 0);\n       \
    \ for (int u = 0; u < n; u++) {\n            if (from_int.parent_edge(u).dst !=\
    \ from_ll.parent_edge(u).dst || rooted_ll.parent_edge(u).dst != from_ll.parent_edge(u).dst)\
    \ ok = false;\n            if (u > 0 && from_ll.parent_edge(u).dst != par_ll[u\
    \ - 1]) ok = false;\n            for (int v = 0; v < n; v++) {\n             \
    \   if (from_int.lca(u, v) != from_ll.lca(u, v)) ok = false;\n            }\n\
    \        }\n\n        // \u611A\u76F4: \u6839\u304B\u3089\u306E DFS \u3067\u89AA\
    \u30FB\u6DF1\u3055 (\u91CD\u307F\u306A\u3057 / \u91CD\u307F\u4ED8\u304D) \u3092\
    \u6C42\u3081\u308B\n        std::vector<int> par(n, -1), dep(n, 0);\n        std::vector<long\
    \ long> wdep(n, 0);\n        std::vector<bool> seen(n);\n        std::vector<int>\
    \ stk = {root};\n        seen[root] = true;\n        while (!stk.empty()) {\n\
    \            int u = stk.back();\n            stk.pop_back();\n            for\
    \ (auto [v, w] : adj[u]) {\n                if (seen[v]) continue;\n         \
    \       seen[v] = true;\n                par[v] = u;\n                dep[v] =\
    \ dep[u] + 1;\n                wdep[v] = wdep[u] + w;\n                stk.push_back(v);\n\
    \            }\n        }\n        if (dt.size() != n || dt.root() != root) ok\
    \ = false;\n        std::vector<long long> subtree_size(n), unweighted_height(n),\
    \ height(n);\n        for (int u = 0; u < n; u++) {\n            for (int v =\
    \ u; v != -1; v = par[v]) {\n                subtree_size[v]++;\n            \
    \    unweighted_height[v] = std::max(unweighted_height[v], static_cast<long long>(dep[u]\
    \ - dep[v]));\n                height[v] = std::max(height[v], wdep[u] - wdep[v]);\n\
    \            }\n        }\n        std::vector<int> pre_pos(n), post_pos(n), child_count(n);\n\
    \        if (static_cast<int>(dt.preorder().size()) != n || static_cast<int>(dt.postorder().size())\
    \ != n) ok = false;\n        for (int i = 0; i < n; i++) pre_pos[dt.preorder()[i]]\
    \ = i, post_pos[dt.postorder()[i]] = i;\n        for (int v = 0; v < n; v++) {\n\
    \            if (dt.parent_edge(v).dst != par[v] || dt.unweighted_depth(v) !=\
    \ dep[v] || dt.depth(v) != wdep[v]) ok = false;\n            if (dt.subtree_size(v)\
    \ != subtree_size[v] || dt.unweighted_height(v) != unweighted_height[v] || dt.height(v)\
    \ != height[v]) ok = false;\n            for (const auto& e : dt.children(v))\
    \ {\n                if (par[e.dst] != v || pre_pos[v] >= pre_pos[e.dst] || post_pos[v]\
    \ <= post_pos[e.dst]) ok = false;\n                child_count[e.dst]++;\n   \
    \         }\n            // hop: k \u500B\u4E0A\u306E\u7956\u5148 (\u5B58\u5728\
    \u3057\u306A\u3051\u308C\u3070 -1)\n            int x = v;\n            for (int\
    \ k = 0; k <= n; k++) {\n                if (dt.hop(v, k) != x) ok = false;\n\
    \                if (x != -1) x = par[x];\n            }\n        }\n        for\
    \ (int v = 0; v < n; v++) {\n            if (child_count[v] != (v != root)) ok\
    \ = false;\n        }\n        for (int u = 0; u < n; u++) {\n            for\
    \ (int v = 0; v < n; v++) {\n                // lca: \u6DF1\u3044\u65B9\u3092\u89AA\
    \u3078\u4E0A\u3052\u3066\u3044\u304F\n                int a = u, b = v;\n    \
    \            while (a != b) {\n                    if (dep[a] < dep[b]) std::swap(a,\
    \ b);\n                    a = par[a];\n                }\n                if\
    \ (dt.lca(u, v) != a) ok = false;\n                if (dt.dist(u, v) != wdep[u]\
    \ + wdep[v] - 2 * wdep[a]) ok = false;\n            }\n            // graph()\
    \ \u3067 Graph \u3068\u3057\u3066\u6E21\u305B\u308B\n            auto sp = shortest_path_dijkstra(dt.graph(),\
    \ u);\n            for (int v = 0; v < n; v++) {\n                if (sp.dist[v]\
    \ != dt.dist(u, v)) ok = false;\n            }\n        }\n    }\n    if (ok)\
    \ std::cout << \"Hello World\" << std::endl;\n}\n"
  dependsOn:
  - src/graph/tree.hpp
  - src/graph/graph.hpp
  - src/graph/shortest-path.hpp
  isVerificationFile: true
  path: test/unittest/graph/tree.test.cpp
  requiredBy: []
  timestamp: '2027-01-01 02:05:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/unittest/graph/tree.test.cpp
layout: document
redirect_from:
- /verify/test/unittest/graph/tree.test.cpp
- /verify/test/unittest/graph/tree.test.cpp.html
title: test/unittest/graph/tree.test.cpp
---
