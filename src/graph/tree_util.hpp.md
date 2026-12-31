---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/graph/graph.hpp
    title: "\u30B0\u30E9\u30D5"
  - icon: ':heavy_check_mark:'
    path: src/graph/tree.hpp
    title: "\u6728\u306E\u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8"
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/aoj/grl/grl-5-a.test.cpp
    title: test/aoj/grl/grl-5-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/graph/tree_util.test.cpp
    title: test/unittest/graph/tree_util.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/tree/rooted-tree-isomorphism-classification.test.cpp
    title: test/yosupo/tree/rooted-tree-isomorphism-classification.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/tree/tree-diameter.test.cpp
    title: test/yosupo/tree/tree-diameter.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u6728\u306B\u95A2\u3059\u308B\u95A2\u6570"
    links: []
  bundledCode: "#line 2 \"src/graph/tree_util.hpp\"\n\n/**\n * @file tree_util.hpp\n\
    \ * @brief \u6728\u306B\u95A2\u3059\u308B\u95A2\u6570\n */\n\n#include <algorithm>\n\
    #include <cassert>\n#include <map>\n#include <optional>\n#include <string>\n#include\
    \ <tuple>\n#include <utility>\n#include <vector>\n#if __cplusplus >= 202002L\n\
    #include <compare>\n#endif\n\n#line 2 \"src/graph/tree.hpp\"\n\n/**\n * @file\
    \ tree.hpp\n * @brief \u6728\u306E\u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8\
    \n */\n\n#line 10 \"src/graph/tree.hpp\"\n#include <stack>\n#include <type_traits>\n\
    #line 14 \"src/graph/tree.hpp\"\n\n#line 2 \"src/graph/graph.hpp\"\n\n/**\n *\
    \ @file graph.hpp\n * @brief \u30B0\u30E9\u30D5\n */\n\n#line 9 \"src/graph/graph.hpp\"\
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
    \                }\n            }\n        }\n    }\n};\n#line 21 \"src/graph/tree_util.hpp\"\
    \n\nnamespace internal_tree_util {\n\n// s \u304B\u3089\u5404\u9802\u70B9\u3078\
    \u306E\u8DDD\u96E2\u3068\u3001\u5404\u9802\u70B9\u3078\u5411\u304B\u3046\u8FBA\
    \ (s \u3067\u306F Edge()) \u3092 DFS \u3067\u6C42\u3081\u308B\ntemplate <typename\
    \ Cost>\nstd::pair<std::vector<Cost>, std::vector<typename Tree<Cost>::Edge>>\
    \ tree_distances(const Tree<Cost>& tree, long long s, bool weighted) {\n    using\
    \ Edge = typename Tree<Cost>::Edge;\n    long long n = tree.size();\n    std::vector<Cost>\
    \ dist(n);\n    std::vector<Edge> prev(n);\n    std::vector<long long> stk = {s};\n\
    \    while (!stk.empty()) {\n        long long u = stk.back();\n        stk.pop_back();\n\
    \        for (const auto& e : tree[u]) {\n            if (e.id == prev[u].id)\
    \ continue;\n            prev[e.dst] = e;\n            dist[e.dst] = dist[u] +\
    \ (weighted ? e.cost : Cost{1});\n            stk.push_back(e.dst);\n        }\n\
    \    }\n    return {dist, prev};\n}\n\n// \u91CD\u307F\u306A\u3057\u3067 c \u304B\
    \u3089\u5404\u9802\u70B9\u3078\u306E\u8DDD\u96E2\u3068\u3001c \u306E\u3069\u306E\
    \u96A3\u63A5\u9802\u70B9\u306E\u5074\u306B\u3042\u308B\u304B (c \u3067\u306F -1)\
    \ \u3092\u6C42\u3081\u308B\ntemplate <typename Cost>\nstd::pair<std::vector<long\
    \ long>, std::vector<long long>> branch_depths(const Tree<Cost>& tree, long long\
    \ c) {\n    long long n = tree.size();\n    std::vector<long long> dist(n, -1),\
    \ branch(n, -1);\n    std::vector<long long> stk = {c};\n    dist[c] = 0;\n  \
    \  while (!stk.empty()) {\n        long long u = stk.back();\n        stk.pop_back();\n\
    \        for (const auto& e : tree[u]) {\n            if (dist[e.dst] != -1) continue;\n\
    \            dist[e.dst] = dist[u] + 1;\n            branch[e.dst] = u == c ?\
    \ e.dst : branch[u];\n            stk.push_back(e.dst);\n        }\n    }\n  \
    \  return {dist, branch};\n}\n\n// \u76F4\u5F84\u306E\u4E21\u7AEF u, v \u3068\u3001\
    u \u304B\u3089\u5404\u9802\u70B9\u3078\u306E\u8DDD\u96E2\u3068\u8FBA (tree_distances\
    \ \u306E\u7D50\u679C) \u3092\u6C42\u3081\u308B\ntemplate <typename Cost>\nstd::tuple<long\
    \ long, long long, std::vector<Cost>, std::vector<typename Tree<Cost>::Edge>>\
    \ diameter_endpoints(const Tree<Cost>& tree, bool weighted) {\n    assert(tree.size()\
    \ > 0);\n    auto dist0 = tree_distances(tree, 0, weighted).first;\n    long long\
    \ u = std::max_element(dist0.begin(), dist0.end()) - dist0.begin();\n    auto\
    \ [dist, prev] = tree_distances(tree, u, weighted);\n    long long v = std::max_element(dist.begin(),\
    \ dist.end()) - dist.begin();\n    return {u, v, std::move(dist), std::move(prev)};\n\
    }\n\n}  // namespace internal_tree_util\n\n/**\n * @brief \u6728\u306E\u76F4\u5F84\
    \u306E\u9577\u3055\n *\n * @param tree \u6728 (\u9802\u70B9\u6570 1 \u4EE5\u4E0A\
    \u3001\u8FBA\u306E\u91CD\u307F\u306F\u975E\u8CA0)\n * @param weighted = true \u91CD\
    \u307F\u4ED8\u304D\u304B\u3002false \u306A\u3089\u8FBA\u306E\u672C\u6570\u3067\
    \u6E2C\u308B\n * @return Cost \u76F4\u5F84\u306E\u9577\u3055 (\u9802\u70B9\u6570\
    \ 1 \u306A\u3089 0)\n */\ntemplate <typename Cost>\nCost tree_diameter(const Tree<Cost>&\
    \ tree, bool weighted = true) {\n    auto [u, v, dist, prev] = internal_tree_util::diameter_endpoints(tree,\
    \ weighted);\n    return dist[v];\n}\n\n/**\n * @brief \u6728\u306E\u76F4\u5F84\
    \u3092\u3001\u9577\u3055\u30FB\u9802\u70B9\u306E\u5217\u30FB\u8FBA\u306E\u5217\
    \u3067\u6C42\u3081\u308B\n *\n * \u4E00\u65B9\u306E\u7AEF\u70B9\u304B\u3089\u4ED6\
    \u65B9\u306E\u7AEF\u70B9\u307E\u3067\u306E\u7D4C\u8DEF\u3092\u8FD4\u3059\u3002\
    \u9802\u70B9\u6570 1 \u306A\u3089\u9577\u3055 0\u3001\u9802\u70B9\u306F {0}\u3001\
    \u8FBA\u306F\u7A7A\n * @param tree \u6728 (\u9802\u70B9\u6570 1 \u4EE5\u4E0A\u3001\
    \u8FBA\u306E\u91CD\u307F\u306F\u975E\u8CA0)\n * @param weighted = true \u91CD\u307F\
    \u4ED8\u304D\u304B\u3002false \u306A\u3089\u8FBA\u306E\u672C\u6570\u3067\u6E2C\
    \u308B (cost \u3082\u8FBA\u306E\u672C\u6570)\n * @return Path<Cost> \u9577\u3055\
    \ cost\u30FB\u9802\u70B9\u306E\u5217 vertices\u30FB\u8FBA\u306E\u5217 edges\n\
    \ */\ntemplate <typename Cost>\nPath<Cost> tree_diameter_restore(const Tree<Cost>&\
    \ tree, bool weighted = true) {\n    auto [u, v, dist, prev] = internal_tree_util::diameter_endpoints(tree,\
    \ weighted);\n    Path<Cost> res{dist[v], {v}, {}};\n    for (long long w = v;\
    \ w != u; w = prev[w].src) {\n        res.vertices.push_back(prev[w].src);\n \
    \       res.edges.push_back(prev[w]);\n    }\n    std::reverse(res.vertices.begin(),\
    \ res.vertices.end());\n    std::reverse(res.edges.begin(), res.edges.end());\n\
    \    return res;\n}\n\n/**\n * @brief \u6728\u306E\u4E2D\u5FC3 (\u91CD\u307F\u306A\
    \u3057)\n *\n * \u6700\u3082\u9060\u3044\u9802\u70B9\u307E\u3067\u306E\u8FBA\u306E\
    \u672C\u6570\u304C\u6700\u5C0F\u306B\u306A\u308B\u9802\u70B9\u3002\u76F4\u5F84\
    \u306E\u4E2D\u70B9\u306B\u3042\u305F\u308B\n * @param tree \u6728 (\u9802\u70B9\
    \u6570 1 \u4EE5\u4E0A)\n * @return std::vector<long long> \u4E2D\u5FC3 (1 \u3064\
    \u304B 2 \u3064\u30022 \u3064\u306A\u3089\u96A3\u63A5\u3057\u3066\u3044\u3066\u3001\
    \u5C0F\u3055\u3044\u9806)\n */\ntemplate <typename Cost>\nstd::vector<long long>\
    \ tree_center(const Tree<Cost>& tree) {\n    const long long n = tree.size();\n\
    \    assert(n > 0 && tree.edge_count() == n - 1);\n    if (n == 1) return {0};\n\
    \    std::vector<long long> degree(n), leaves;\n    leaves.reserve(n);\n    for\
    \ (long long v = 0; v < n; v++) {\n        degree[v] = tree[v].size();\n     \
    \   if (degree[v] == 1) leaves.push_back(v);\n    }\n    // \u8449\u3092\u5C64\
    \u3054\u3068\u306B\u53D6\u308A\u9664\u304F\u3068\u3001\u6700\u5F8C\u306B\u4E2D\
    \u5FC3\u3060\u3051\u304C\u6B8B\u308B\n    long long head = 0;\n    while (n -\
    \ head > 2) {\n        const long long end = leaves.size();\n        assert(head\
    \ < end);\n        for (; head < end; head++) {\n            for (const auto&\
    \ e : tree[leaves[head]]) {\n                if (--degree[e.dst] == 1) leaves.push_back(e.dst);\n\
    \            }\n        }\n    }\n    std::vector<long long> center(leaves.begin()\
    \ + head, leaves.end());\n    std::sort(center.begin(), center.end());\n    return\
    \ center;\n}\n\n/**\n * @brief \u76F4\u5F84 (\u91CD\u307F\u306A\u3057) \u306E\u7AEF\
    \u70B9\u3092\u30012 \u70B9\u304C\u3061\u3087\u3046\u3069\u76F4\u5F84\u306E\u4E21\
    \u7AEF\u306B\u306A\u308B\u306E\u306F\u7570\u306A\u308B\u30B0\u30EB\u30FC\u30D7\
    \u306B\u3042\u308B\u3068\u304D\u3001\u304B\u3064\u305D\u306E\u3068\u304D\u306B\
    \u9650\u308B\u3088\u3046\u306B\u5206\u3051\u308B\n *\n * \u76F4\u5F84\u306E\u9577\
    \u3055\u304C\u5076\u6570\u306A\u3089\u4E2D\u5FC3\u306E\u96A3\u63A5\u9802\u70B9\
    \u3054\u3068\u3001\u5947\u6570\u306A\u3089\u4E2D\u5FC3\u306E\u8FBA\u306E\u3069\
    \u3061\u3089\u306E\u5074\u304B\u3067\u5206\u3051\u308B\n * @param tree \u6728\
    \ (\u9802\u70B9\u6570 1 \u4EE5\u4E0A)\n * @return std::vector<std::vector<long\
    \ long>> \u5404\u30B0\u30EB\u30FC\u30D7\u306E\u9802\u70B9 (\u3069\u308C\u3082\u7A7A\
    \u3067\u306A\u304F\u30012 \u3064\u4EE5\u4E0A\u3002\u9802\u70B9\u6570 1 \u306A\u3089\
    \ {{0}})\n */\ntemplate <typename Cost>\nstd::vector<std::vector<long long>> tree_diameter_endpoint_groups(const\
    \ Tree<Cost>& tree) {\n    long long n = tree.size();\n    if (n == 1) return\
    \ {{0}};\n    auto center = tree_center(tree);\n    long long c = center[0];\n\
    \    auto [dist, branch] = internal_tree_util::branch_depths(tree, c);\n    long\
    \ long r = *std::max_element(dist.begin(), dist.end());\n    std::vector<std::vector<long\
    \ long>> groups;\n    if (center.size() == 2) {\n        // c \u306E\u5074\u306F\
    \ c \u304B\u3089\u306E\u8DDD\u96E2\u304C r - 1\u3001\u3082\u3046\u4E00\u65B9\u306E\
    \u4E2D\u5FC3\u306E\u5074\u306F r\n        groups.resize(2);\n        for (long\
    \ long v = 0; v < n; v++) {\n            bool other = branch[v] == center[1];\n\
    \            if (dist[v] == (other ? r : r - 1)) groups[other].push_back(v);\n\
    \        }\n        return groups;\n    }\n    std::vector<long long> id(n, -1);\n\
    \    for (long long v = 0; v < n; v++) {\n        if (dist[v] != r) continue;\n\
    \        if (id[branch[v]] == -1) {\n            id[branch[v]] = groups.size();\n\
    \            groups.emplace_back();\n        }\n        groups[id[branch[v]]].push_back(v);\n\
    \    }\n    return groups;\n}\n\n/**\n * @brief root \u3092\u6839\u3068\u3059\u308B\
    \u6839\u4ED8\u304D\u6728\u3067\u3001\u5404\u9802\u70B9\u3092\u6839\u3068\u3059\
    \u308B\u90E8\u5206\u6728\u3092\u540C\u578B\u306A\u3082\u306E\u3054\u3068\u306B\
    \u5206\u985E\u3059\u308B O(n log n)\n *\n * \u30CF\u30C3\u30B7\u30E5\u3067\u306F\
    \u306A\u304F\u3001\u5B50\u306E\u5206\u985E\u756A\u53F7\u3092\u4E26\u3079\u305F\
    \u5217\u306B\u756A\u53F7\u3092\u632F\u308B\u306E\u3067\u3001\u885D\u7A81\u3057\
    \u306A\u3044\n * @return \u5404\u9802\u70B9\u306E\u5206\u985E\u756A\u53F7 (0 \u304B\
    \u3089\u9806\u306B\u632F\u308B)\u30022 \u3064\u306E\u9802\u70B9\u306E\u90E8\u5206\
    \u6728\u304C\u540C\u578B\u306A\u3068\u304D\u3001\u304B\u3064\u305D\u306E\u3068\
    \u304D\u306B\u9650\u308A\u540C\u3058\u756A\u53F7\n */\ntemplate <typename Cost>\n\
    std::vector<long long> rooted_tree_isomorphism(const Tree<Cost>& tree, long long\
    \ root) {\n    const long long n = tree.size();\n    assert(0 <= root && root\
    \ < n);\n    // BFS \u306E\u9806\u306B\u4E26\u3079\u3001\u8449\u306E\u5074\u304B\
    \u3089\u756A\u53F7\u3092\u6C7A\u3081\u308B\n    std::vector<long long> order =\
    \ {root}, parent(n, -1);\n    for (long long i = 0; i < static_cast<long long>(order.size());\
    \ i++) {\n        long long u = order[i];\n        for (const auto& e : tree[u])\
    \ {\n            if (e.dst == parent[u]) continue;\n            parent[e.dst]\
    \ = u;\n            order.push_back(e.dst);\n        }\n    }\n    std::vector<std::vector<long\
    \ long>> children(n);\n    std::map<std::vector<long long>, long long> ids;\n\
    \    std::vector<long long> res(n);\n    for (long long i = n - 1; i >= 0; i--)\
    \ {\n        long long u = order[i];\n        auto& c = children[u];\n       \
    \ std::sort(c.begin(), c.end());\n        auto [it, inserted] = ids.emplace(std::move(c),\
    \ static_cast<long long>(ids.size()));\n        res[u] = it->second;\n       \
    \ if (parent[u] != -1) children[parent[u]].push_back(res[u]);\n    }\n    return\
    \ res;\n}\n\n/**\n * @brief \u30E9\u30D9\u30EB\u4ED8\u304D\u6728\u306E Pr\xFC\
    fer \u5217\u3092\u6C42\u3081\u308B O(n)\n *\n * \u756A\u53F7\u304C\u6700\u5C0F\
    \u306E\u8449\u3092\u53D6\u308A\u9664\u304D\u3001\u305D\u306E\u96A3\u63A5\u9802\
    \u70B9\u3092\u8A18\u9332\u3059\u308B\u64CD\u4F5C\u3092\u3001\u6B8B\u308A 2 \u9802\
    \u70B9\u306B\u306A\u308B\u307E\u3067\u7E70\u308A\u8FD4\u3059\n * @param tree \u6728\
    \ (\u9802\u70B9\u6570 n \u306F 2 \u4EE5\u4E0A\u3001\u8FBA\u306E\u91CD\u307F\u306F\
    \u4F7F\u308F\u306A\u3044)\n * @return std::vector<long long> \u9577\u3055 n -\
    \ 2 \u306E Pr\xFCfer \u5217\n */\ntemplate <typename Cost>\nstd::vector<long long>\
    \ prufer_code(const Tree<Cost>& tree) {\n    const long long n = tree.size();\n\
    \    assert(n >= 2 && tree.edge_count() == n - 1);\n    std::vector<long long>\
    \ degree(n);\n    for (long long v = 0; v < n; v++) degree[v] = tree[v].size();\n\
    \n    long long scan = 0;\n    while (scan < n && degree[scan] != 1) ++scan;\n\
    \    assert(scan < n);\n    long long leaf = scan;\n    std::vector<long long>\
    \ code;\n    code.reserve(n - 2);\n    for (long long i = 0; i < n - 2; i++) {\n\
    \        const auto& adjacent = tree[leaf];\n        auto it = std::find_if(adjacent.begin(),\
    \ adjacent.end(), [&](const auto& e) { return degree[e.dst] > 0; });\n       \
    \ assert(it != adjacent.end());\n        long long v = it->dst;\n        code.push_back(v);\n\
    \        degree[leaf] = 0;\n        // scan \u3088\u308A\u624B\u524D\u3067\u6B21\
    \u306B\u8449\u306B\u306A\u308C\u308B\u306E\u306F\u3001\u3044\u307E\u6B21\u6570\
    \u304C\u6E1B\u3063\u305F\u9802\u70B9\u3060\u3051\n        if (--degree[v] == 1\
    \ && v < scan) {\n            leaf = v;\n        } else {\n            do {\n\
    \                ++scan;\n            } while (scan < n && degree[scan] != 1);\n\
    \            assert(scan < n);\n            leaf = scan;\n        }\n    }\n \
    \   assert(leaf < n - 1 && degree[n - 1] == 1);\n    return code;\n}\n\n/**\n\
    \ * @brief Pr\xFCfer \u5217\u304B\u3089\u30E9\u30D9\u30EB\u4ED8\u304D\u6728\u3092\
    \u5FA9\u5143\u3059\u308B O(n)\n *\n * @param code \u9577\u3055 n - 2 \u306E Pr\xFC\
    fer \u5217 (\u5404\u8981\u7D20\u306F [0, n) \u306E\u9802\u70B9\u756A\u53F7)\n\
    \ * @return Tree<> \u9802\u70B9\u6570 n \u306E\u6728 (\u3059\u3079\u3066\u306E\
    \u8FBA\u306E\u91CD\u307F\u306F 1)\n */\ninline Tree<> prufer_code_decode(const\
    \ std::vector<long long>& code) {\n    const long long n = static_cast<long long>(code.size())\
    \ + 2;\n    Tree<> tree(n);\n    std::vector<long long> degree(n, 1);\n    for\
    \ (long long v : code) {\n        assert(0 <= v && v < n);\n        ++degree[v];\n\
    \    }\n\n    long long scan = 0;\n    while (degree[scan] != 1) ++scan;\n   \
    \ long long leaf = scan;\n    for (long long v : code) {\n        tree.add_edge(leaf,\
    \ v);\n        if (--degree[v] == 1 && v < scan) {\n            leaf = v;\n  \
    \      } else {\n            do {\n                ++scan;\n            } while\
    \ (degree[scan] != 1);\n            leaf = scan;\n        }\n    }\n    // \u756A\
    \u53F7\u304C\u6700\u5927\u306E\u9802\u70B9\u306F\u3001\u6700\u5F8C\u306E 2 \u9802\
    \u70B9\u306B\u5FC5\u305A\u6B8B\u308B\n    tree.add_edge(leaf, n - 1);\n    return\
    \ tree;\n}\n\n/**\n * @brief \u9802\u70B9\u756A\u53F7\u304C\u4E00\u81F4\u3059\u308B\
    \u7121\u5411\u8FBA\u306E\u96C6\u5408\u3092\u6301\u3064\u6728\u304B\u5224\u5B9A\
    \u3059\u308B O(n)\n *\n * \u7A7A\u306E\u6728\u3068\u9802\u70B9\u6570 1 \u306E\u6728\
    \u306B\u3082\u5BFE\u5FDC\u3059\u308B\u3002\u8FBA\u306E\u91CD\u307F\u3068\u8FFD\
    \u52A0\u9806\u306F\u4F7F\u308F\u306A\u3044\n */\ntemplate <typename CostA, typename\
    \ CostB>\nbool tree_equal(const Tree<CostA>& a, const Tree<CostB>& b) {\n    if\
    \ (a.size() != b.size()) return false;\n    if (a.size() < 2) {\n        assert(a.edge_count()\
    \ == 0 && b.edge_count() == 0);\n        return true;\n    }\n    return prufer_code(a)\
    \ == prufer_code(b);\n}\n\n/** @brief \u30E9\u30D9\u30EB\u3092\u7121\u8996\u3057\
    \u305F\u6728\u306E\u6B63\u898F\u5F62 */\nstruct TreeCanonicalForm {\n    long\
    \ long center_count;   //!< \u4E2D\u5FC3\u306E\u500B\u6570 (\u7A7A\u306E\u6728\
    \u3067\u306F 0)\n    std::string parentheses;  //!< \u6B63\u898F\u5316\u3057\u305F\
    \u62EC\u5F27\u5217 (\u7A7A\u306E\u6728\u3067\u306F\u7A7A\u6587\u5B57\u5217)\n\n\
    #if __cplusplus >= 202002L\n    auto operator<=>(const TreeCanonicalForm&) const\
    \ = default;\n#else\n    bool operator==(const TreeCanonicalForm& other) const\
    \ { return std::tie(center_count, parentheses) == std::tie(other.center_count,\
    \ other.parentheses); }\n    bool operator!=(const TreeCanonicalForm& other) const\
    \ { return !(*this == other); }\n    bool operator<(const TreeCanonicalForm& other)\
    \ const { return std::tie(center_count, parentheses) < std::tie(other.center_count,\
    \ other.parentheses); }\n#endif\n};\n\nnamespace internal_tree_util {\n\ntemplate\
    \ <typename Cost>\nTreeCanonicalForm canonical_form(const Tree<Cost>& tree, std::vector<long\
    \ long>* preorder = nullptr) {\n    const long long n = tree.size();\n    if (n\
    \ == 0) return {0, {}};\n    const auto center = tree_center(tree);\n    const\
    \ bool split = center.size() == 2;\n    const long long root = split ? n : center.front(),\
    \ nodes = n + split;\n    std::vector<std::vector<long long>> children(nodes);\n\
    \    std::vector<long long> parent(nodes, -1), order = {root}, layer = {0};\n\
    \    order.reserve(nodes);\n    if (split) {\n        children[root] = center;\n\
    \        // \u4E2D\u5FC3\u9593\u306E\u8FBA\u3092\u5143\u306E\u6728\u3067\u305F\
    \u3069\u3089\u306A\u3044\u3088\u3046\u306B\u3059\u308B\n        parent[center[0]]\
    \ = center[1];\n        parent[center[1]] = center[0];\n        order.insert(order.end(),\
    \ center.begin(), center.end());\n        layer.push_back(1);\n    }\n    for\
    \ (long long i = layer.back(); i < nodes;) {\n        const long long end = order.size();\n\
    \        assert(i < end);\n        for (; i < end; i++) {\n            long long\
    \ u = order[i];\n            for (const auto& e : tree[u]) {\n               \
    \ if (e.dst == parent[u]) continue;\n                parent[e.dst] = u;\n    \
    \            children[u].push_back(e.dst);\n                order.push_back(e.dst);\n\
    \            }\n        }\n        layer.push_back(end);\n    }\n\n    // \u540C\
    \u3058\u6DF1\u3055\u306E\u90E8\u5206\u6728\u306B\u3001\u62EC\u5F27\u5217\u306E\
    \u8F9E\u66F8\u9806\u3067\u9806\u4F4D\u3092\u4ED8\u3051\u308B\n    std::vector<long\
    \ long> rank(nodes);\n    for (long long d = static_cast<long long>(layer.size())\
    \ - 2; d >= 0; d--) {\n        const long long begin = layer[d], end = layer[d\
    \ + 1];\n        std::map<std::vector<long long>, std::vector<long long>> groups;\n\
    \        for (long long i = begin; i < end; i++) {\n            long long u =\
    \ order[i];\n            auto& c = children[u];\n            std::sort(c.begin(),\
    \ c.end(), [&](long long a, long long b) { return std::tie(rank[a], a) < std::tie(rank[b],\
    \ b); });\n            if (begin + 1 == end) continue;\n            std::vector<long\
    \ long> key;\n            key.reserve(c.size() + 1);\n            for (long long\
    \ v : c) key.push_back(rank[v]);\n            // \u5B50\u304C\u7D9A\u304F '('\
    \ \u306F\u89AA\u3092\u9589\u3058\u308B ')' \u3088\u308A\u5C0F\u3055\u3044\u306E\
    \u3067\u3001\u7D42\u7AEF\u306B\u306F\u6700\u5927\u306E\u5024\u3092\u4F7F\u3046\
    \n            key.push_back(nodes);\n            groups[std::move(key)].push_back(u);\n\
    \        }\n        long long r = 0;\n        for (const auto& group : groups)\
    \ {\n            for (long long u : group.second) rank[u] = r;\n            ++r;\n\
    \        }\n    }\n\n    std::string parentheses;\n    parentheses.reserve(2 *\
    \ nodes);\n    if (preorder) preorder->reserve(n);\n    std::vector<long long>\
    \ stack = {root};\n    while (!stack.empty()) {\n        long long u = stack.back();\n\
    \        stack.pop_back();\n        if (u == -1) {\n            parentheses.push_back(')');\n\
    \            continue;\n        }\n        parentheses.push_back('(');\n     \
    \   if (preorder && u < n) preorder->push_back(u);\n        stack.push_back(-1);\n\
    \        stack.insert(stack.end(), children[u].rbegin(), children[u].rend());\n\
    \    }\n    return {static_cast<long long>(center.size()), std::move(parentheses)};\n\
    }\n\n}  // namespace internal_tree_util\n\n/**\n * @brief \u6839\u306A\u3057\u6728\
    \u306E\u6B63\u898F\u5F62\u3092\u6C42\u3081\u308B O(n log n)\n *\n * \u4E2D\u5FC3\
    \u304C 1 \u3064\u306A\u3089\u305D\u3053\u3092\u6839\u306B\u3057\u30012 \u3064\u306A\
    \u3089\u4E2D\u5FC3\u9593\u306E\u8FBA\u306B\u4EEE\u306E\u6839\u3092\u633F\u5165\
    \u3059\u308B\u3002\n * \u5B50\u306E\u62EC\u5F27\u5217\u3092\u8F9E\u66F8\u9806\u306B\
    \u4E26\u3079\u305F\u6839\u306E\u62EC\u5F27\u5217\u3068\u3001\u4E2D\u5FC3\u306E\
    \u500B\u6570\u3092\u8FD4\u3059\u3002\u540C\u578B\u306A\u6728\u306E\u6B63\u898F\
    \u5F62\u306F\u4E00\u81F4\u3059\u308B\n */\ntemplate <typename Cost>\nTreeCanonicalForm\
    \ tree_canonical_form(const Tree<Cost>& tree) {\n    return internal_tree_util::canonical_form(tree);\n\
    }\n\n/**\n * @brief \u9802\u70B9\u756A\u53F7\u3092\u4ED8\u3051\u66FF\u3048\u3066\
    \u7121\u5411\u8FBA\u306E\u96C6\u5408\u3092\u4E00\u81F4\u3055\u305B\u3089\u308C\
    \u308B\u304B\u5224\u5B9A\u3059\u308B O(n log n)\n *\n * \u7A7A\u306E\u6728\u3068\
    \u9802\u70B9\u6570 1 \u306E\u6728\u306B\u3082\u5BFE\u5FDC\u3059\u308B\u3002\u8FBA\
    \u306E\u91CD\u307F\u3068\u8FFD\u52A0\u9806\u306F\u4F7F\u308F\u306A\u3044\n */\n\
    template <typename CostA, typename CostB>\nbool tree_isomorphic(const Tree<CostA>&\
    \ a, const Tree<CostB>& b) {\n    const long long n = a.size();\n    if (n !=\
    \ b.size()) return false;\n    if (n <= 2) return tree_equal(a, b);\n    return\
    \ tree_canonical_form(a) == tree_canonical_form(b);\n}\n\n/** @brief 2 \u672C\u306E\
    \u6728\u306E\u540C\u578B\u5199\u50CF */\nstruct TreeIsomorphism {\n    std::vector<long\
    \ long> mapping;  //!< a \u306E\u9802\u70B9 v \u306B\u5BFE\u5FDC\u3059\u308B b\
    \ \u306E\u9802\u70B9\u306F mapping[v]\n};\n\n/**\n * @brief 2 \u672C\u306E\u6728\
    \u306E\u540C\u578B\u5199\u50CF\u3092 1 \u3064\u6C42\u3081\u308B O(n log n)\n *\n\
    \ * \u540C\u578B\u3067\u306A\u3051\u308C\u3070 std::nullopt\u3002\u7A7A\u306E\u6728\
    \u3069\u3046\u3057\u306A\u3089\u7A7A\u306E\u5199\u50CF\u3002\u8FBA\u306E\u91CD\
    \u307F\u3068\u8FFD\u52A0\u9806\u306F\u4F7F\u308F\u306A\u3044\n */\ntemplate <typename\
    \ CostA, typename CostB>\nstd::optional<TreeIsomorphism> tree_isomorphic_restore(const\
    \ Tree<CostA>& a, const Tree<CostB>& b) {\n    const long long n = a.size();\n\
    \    if (n != b.size()) return std::nullopt;\n    std::vector<long long> order_a,\
    \ order_b;\n    auto form_a = internal_tree_util::canonical_form(a, &order_a);\n\
    \    auto form_b = internal_tree_util::canonical_form(b, &order_b);\n    if (form_a\
    \ != form_b) return std::nullopt;\n    std::vector<long long> mapping(n);\n  \
    \  for (long long i = 0; i < n; i++) mapping[order_a[i]] = order_b[i];\n    return\
    \ TreeIsomorphism{std::move(mapping)};\n}\n"
  code: "#pragma once\n\n/**\n * @file tree_util.hpp\n * @brief \u6728\u306B\u95A2\
    \u3059\u308B\u95A2\u6570\n */\n\n#include <algorithm>\n#include <cassert>\n#include\
    \ <map>\n#include <optional>\n#include <string>\n#include <tuple>\n#include <utility>\n\
    #include <vector>\n#if __cplusplus >= 202002L\n#include <compare>\n#endif\n\n\
    #include \"tree.hpp\"\n\nnamespace internal_tree_util {\n\n// s \u304B\u3089\u5404\
    \u9802\u70B9\u3078\u306E\u8DDD\u96E2\u3068\u3001\u5404\u9802\u70B9\u3078\u5411\
    \u304B\u3046\u8FBA (s \u3067\u306F Edge()) \u3092 DFS \u3067\u6C42\u3081\u308B\
    \ntemplate <typename Cost>\nstd::pair<std::vector<Cost>, std::vector<typename\
    \ Tree<Cost>::Edge>> tree_distances(const Tree<Cost>& tree, long long s, bool\
    \ weighted) {\n    using Edge = typename Tree<Cost>::Edge;\n    long long n =\
    \ tree.size();\n    std::vector<Cost> dist(n);\n    std::vector<Edge> prev(n);\n\
    \    std::vector<long long> stk = {s};\n    while (!stk.empty()) {\n        long\
    \ long u = stk.back();\n        stk.pop_back();\n        for (const auto& e :\
    \ tree[u]) {\n            if (e.id == prev[u].id) continue;\n            prev[e.dst]\
    \ = e;\n            dist[e.dst] = dist[u] + (weighted ? e.cost : Cost{1});\n \
    \           stk.push_back(e.dst);\n        }\n    }\n    return {dist, prev};\n\
    }\n\n// \u91CD\u307F\u306A\u3057\u3067 c \u304B\u3089\u5404\u9802\u70B9\u3078\u306E\
    \u8DDD\u96E2\u3068\u3001c \u306E\u3069\u306E\u96A3\u63A5\u9802\u70B9\u306E\u5074\
    \u306B\u3042\u308B\u304B (c \u3067\u306F -1) \u3092\u6C42\u3081\u308B\ntemplate\
    \ <typename Cost>\nstd::pair<std::vector<long long>, std::vector<long long>> branch_depths(const\
    \ Tree<Cost>& tree, long long c) {\n    long long n = tree.size();\n    std::vector<long\
    \ long> dist(n, -1), branch(n, -1);\n    std::vector<long long> stk = {c};\n \
    \   dist[c] = 0;\n    while (!stk.empty()) {\n        long long u = stk.back();\n\
    \        stk.pop_back();\n        for (const auto& e : tree[u]) {\n          \
    \  if (dist[e.dst] != -1) continue;\n            dist[e.dst] = dist[u] + 1;\n\
    \            branch[e.dst] = u == c ? e.dst : branch[u];\n            stk.push_back(e.dst);\n\
    \        }\n    }\n    return {dist, branch};\n}\n\n// \u76F4\u5F84\u306E\u4E21\
    \u7AEF u, v \u3068\u3001u \u304B\u3089\u5404\u9802\u70B9\u3078\u306E\u8DDD\u96E2\
    \u3068\u8FBA (tree_distances \u306E\u7D50\u679C) \u3092\u6C42\u3081\u308B\ntemplate\
    \ <typename Cost>\nstd::tuple<long long, long long, std::vector<Cost>, std::vector<typename\
    \ Tree<Cost>::Edge>> diameter_endpoints(const Tree<Cost>& tree, bool weighted)\
    \ {\n    assert(tree.size() > 0);\n    auto dist0 = tree_distances(tree, 0, weighted).first;\n\
    \    long long u = std::max_element(dist0.begin(), dist0.end()) - dist0.begin();\n\
    \    auto [dist, prev] = tree_distances(tree, u, weighted);\n    long long v =\
    \ std::max_element(dist.begin(), dist.end()) - dist.begin();\n    return {u, v,\
    \ std::move(dist), std::move(prev)};\n}\n\n}  // namespace internal_tree_util\n\
    \n/**\n * @brief \u6728\u306E\u76F4\u5F84\u306E\u9577\u3055\n *\n * @param tree\
    \ \u6728 (\u9802\u70B9\u6570 1 \u4EE5\u4E0A\u3001\u8FBA\u306E\u91CD\u307F\u306F\
    \u975E\u8CA0)\n * @param weighted = true \u91CD\u307F\u4ED8\u304D\u304B\u3002\
    false \u306A\u3089\u8FBA\u306E\u672C\u6570\u3067\u6E2C\u308B\n * @return Cost\
    \ \u76F4\u5F84\u306E\u9577\u3055 (\u9802\u70B9\u6570 1 \u306A\u3089 0)\n */\n\
    template <typename Cost>\nCost tree_diameter(const Tree<Cost>& tree, bool weighted\
    \ = true) {\n    auto [u, v, dist, prev] = internal_tree_util::diameter_endpoints(tree,\
    \ weighted);\n    return dist[v];\n}\n\n/**\n * @brief \u6728\u306E\u76F4\u5F84\
    \u3092\u3001\u9577\u3055\u30FB\u9802\u70B9\u306E\u5217\u30FB\u8FBA\u306E\u5217\
    \u3067\u6C42\u3081\u308B\n *\n * \u4E00\u65B9\u306E\u7AEF\u70B9\u304B\u3089\u4ED6\
    \u65B9\u306E\u7AEF\u70B9\u307E\u3067\u306E\u7D4C\u8DEF\u3092\u8FD4\u3059\u3002\
    \u9802\u70B9\u6570 1 \u306A\u3089\u9577\u3055 0\u3001\u9802\u70B9\u306F {0}\u3001\
    \u8FBA\u306F\u7A7A\n * @param tree \u6728 (\u9802\u70B9\u6570 1 \u4EE5\u4E0A\u3001\
    \u8FBA\u306E\u91CD\u307F\u306F\u975E\u8CA0)\n * @param weighted = true \u91CD\u307F\
    \u4ED8\u304D\u304B\u3002false \u306A\u3089\u8FBA\u306E\u672C\u6570\u3067\u6E2C\
    \u308B (cost \u3082\u8FBA\u306E\u672C\u6570)\n * @return Path<Cost> \u9577\u3055\
    \ cost\u30FB\u9802\u70B9\u306E\u5217 vertices\u30FB\u8FBA\u306E\u5217 edges\n\
    \ */\ntemplate <typename Cost>\nPath<Cost> tree_diameter_restore(const Tree<Cost>&\
    \ tree, bool weighted = true) {\n    auto [u, v, dist, prev] = internal_tree_util::diameter_endpoints(tree,\
    \ weighted);\n    Path<Cost> res{dist[v], {v}, {}};\n    for (long long w = v;\
    \ w != u; w = prev[w].src) {\n        res.vertices.push_back(prev[w].src);\n \
    \       res.edges.push_back(prev[w]);\n    }\n    std::reverse(res.vertices.begin(),\
    \ res.vertices.end());\n    std::reverse(res.edges.begin(), res.edges.end());\n\
    \    return res;\n}\n\n/**\n * @brief \u6728\u306E\u4E2D\u5FC3 (\u91CD\u307F\u306A\
    \u3057)\n *\n * \u6700\u3082\u9060\u3044\u9802\u70B9\u307E\u3067\u306E\u8FBA\u306E\
    \u672C\u6570\u304C\u6700\u5C0F\u306B\u306A\u308B\u9802\u70B9\u3002\u76F4\u5F84\
    \u306E\u4E2D\u70B9\u306B\u3042\u305F\u308B\n * @param tree \u6728 (\u9802\u70B9\
    \u6570 1 \u4EE5\u4E0A)\n * @return std::vector<long long> \u4E2D\u5FC3 (1 \u3064\
    \u304B 2 \u3064\u30022 \u3064\u306A\u3089\u96A3\u63A5\u3057\u3066\u3044\u3066\u3001\
    \u5C0F\u3055\u3044\u9806)\n */\ntemplate <typename Cost>\nstd::vector<long long>\
    \ tree_center(const Tree<Cost>& tree) {\n    const long long n = tree.size();\n\
    \    assert(n > 0 && tree.edge_count() == n - 1);\n    if (n == 1) return {0};\n\
    \    std::vector<long long> degree(n), leaves;\n    leaves.reserve(n);\n    for\
    \ (long long v = 0; v < n; v++) {\n        degree[v] = tree[v].size();\n     \
    \   if (degree[v] == 1) leaves.push_back(v);\n    }\n    // \u8449\u3092\u5C64\
    \u3054\u3068\u306B\u53D6\u308A\u9664\u304F\u3068\u3001\u6700\u5F8C\u306B\u4E2D\
    \u5FC3\u3060\u3051\u304C\u6B8B\u308B\n    long long head = 0;\n    while (n -\
    \ head > 2) {\n        const long long end = leaves.size();\n        assert(head\
    \ < end);\n        for (; head < end; head++) {\n            for (const auto&\
    \ e : tree[leaves[head]]) {\n                if (--degree[e.dst] == 1) leaves.push_back(e.dst);\n\
    \            }\n        }\n    }\n    std::vector<long long> center(leaves.begin()\
    \ + head, leaves.end());\n    std::sort(center.begin(), center.end());\n    return\
    \ center;\n}\n\n/**\n * @brief \u76F4\u5F84 (\u91CD\u307F\u306A\u3057) \u306E\u7AEF\
    \u70B9\u3092\u30012 \u70B9\u304C\u3061\u3087\u3046\u3069\u76F4\u5F84\u306E\u4E21\
    \u7AEF\u306B\u306A\u308B\u306E\u306F\u7570\u306A\u308B\u30B0\u30EB\u30FC\u30D7\
    \u306B\u3042\u308B\u3068\u304D\u3001\u304B\u3064\u305D\u306E\u3068\u304D\u306B\
    \u9650\u308B\u3088\u3046\u306B\u5206\u3051\u308B\n *\n * \u76F4\u5F84\u306E\u9577\
    \u3055\u304C\u5076\u6570\u306A\u3089\u4E2D\u5FC3\u306E\u96A3\u63A5\u9802\u70B9\
    \u3054\u3068\u3001\u5947\u6570\u306A\u3089\u4E2D\u5FC3\u306E\u8FBA\u306E\u3069\
    \u3061\u3089\u306E\u5074\u304B\u3067\u5206\u3051\u308B\n * @param tree \u6728\
    \ (\u9802\u70B9\u6570 1 \u4EE5\u4E0A)\n * @return std::vector<std::vector<long\
    \ long>> \u5404\u30B0\u30EB\u30FC\u30D7\u306E\u9802\u70B9 (\u3069\u308C\u3082\u7A7A\
    \u3067\u306A\u304F\u30012 \u3064\u4EE5\u4E0A\u3002\u9802\u70B9\u6570 1 \u306A\u3089\
    \ {{0}})\n */\ntemplate <typename Cost>\nstd::vector<std::vector<long long>> tree_diameter_endpoint_groups(const\
    \ Tree<Cost>& tree) {\n    long long n = tree.size();\n    if (n == 1) return\
    \ {{0}};\n    auto center = tree_center(tree);\n    long long c = center[0];\n\
    \    auto [dist, branch] = internal_tree_util::branch_depths(tree, c);\n    long\
    \ long r = *std::max_element(dist.begin(), dist.end());\n    std::vector<std::vector<long\
    \ long>> groups;\n    if (center.size() == 2) {\n        // c \u306E\u5074\u306F\
    \ c \u304B\u3089\u306E\u8DDD\u96E2\u304C r - 1\u3001\u3082\u3046\u4E00\u65B9\u306E\
    \u4E2D\u5FC3\u306E\u5074\u306F r\n        groups.resize(2);\n        for (long\
    \ long v = 0; v < n; v++) {\n            bool other = branch[v] == center[1];\n\
    \            if (dist[v] == (other ? r : r - 1)) groups[other].push_back(v);\n\
    \        }\n        return groups;\n    }\n    std::vector<long long> id(n, -1);\n\
    \    for (long long v = 0; v < n; v++) {\n        if (dist[v] != r) continue;\n\
    \        if (id[branch[v]] == -1) {\n            id[branch[v]] = groups.size();\n\
    \            groups.emplace_back();\n        }\n        groups[id[branch[v]]].push_back(v);\n\
    \    }\n    return groups;\n}\n\n/**\n * @brief root \u3092\u6839\u3068\u3059\u308B\
    \u6839\u4ED8\u304D\u6728\u3067\u3001\u5404\u9802\u70B9\u3092\u6839\u3068\u3059\
    \u308B\u90E8\u5206\u6728\u3092\u540C\u578B\u306A\u3082\u306E\u3054\u3068\u306B\
    \u5206\u985E\u3059\u308B O(n log n)\n *\n * \u30CF\u30C3\u30B7\u30E5\u3067\u306F\
    \u306A\u304F\u3001\u5B50\u306E\u5206\u985E\u756A\u53F7\u3092\u4E26\u3079\u305F\
    \u5217\u306B\u756A\u53F7\u3092\u632F\u308B\u306E\u3067\u3001\u885D\u7A81\u3057\
    \u306A\u3044\n * @return \u5404\u9802\u70B9\u306E\u5206\u985E\u756A\u53F7 (0 \u304B\
    \u3089\u9806\u306B\u632F\u308B)\u30022 \u3064\u306E\u9802\u70B9\u306E\u90E8\u5206\
    \u6728\u304C\u540C\u578B\u306A\u3068\u304D\u3001\u304B\u3064\u305D\u306E\u3068\
    \u304D\u306B\u9650\u308A\u540C\u3058\u756A\u53F7\n */\ntemplate <typename Cost>\n\
    std::vector<long long> rooted_tree_isomorphism(const Tree<Cost>& tree, long long\
    \ root) {\n    const long long n = tree.size();\n    assert(0 <= root && root\
    \ < n);\n    // BFS \u306E\u9806\u306B\u4E26\u3079\u3001\u8449\u306E\u5074\u304B\
    \u3089\u756A\u53F7\u3092\u6C7A\u3081\u308B\n    std::vector<long long> order =\
    \ {root}, parent(n, -1);\n    for (long long i = 0; i < static_cast<long long>(order.size());\
    \ i++) {\n        long long u = order[i];\n        for (const auto& e : tree[u])\
    \ {\n            if (e.dst == parent[u]) continue;\n            parent[e.dst]\
    \ = u;\n            order.push_back(e.dst);\n        }\n    }\n    std::vector<std::vector<long\
    \ long>> children(n);\n    std::map<std::vector<long long>, long long> ids;\n\
    \    std::vector<long long> res(n);\n    for (long long i = n - 1; i >= 0; i--)\
    \ {\n        long long u = order[i];\n        auto& c = children[u];\n       \
    \ std::sort(c.begin(), c.end());\n        auto [it, inserted] = ids.emplace(std::move(c),\
    \ static_cast<long long>(ids.size()));\n        res[u] = it->second;\n       \
    \ if (parent[u] != -1) children[parent[u]].push_back(res[u]);\n    }\n    return\
    \ res;\n}\n\n/**\n * @brief \u30E9\u30D9\u30EB\u4ED8\u304D\u6728\u306E Pr\xFC\
    fer \u5217\u3092\u6C42\u3081\u308B O(n)\n *\n * \u756A\u53F7\u304C\u6700\u5C0F\
    \u306E\u8449\u3092\u53D6\u308A\u9664\u304D\u3001\u305D\u306E\u96A3\u63A5\u9802\
    \u70B9\u3092\u8A18\u9332\u3059\u308B\u64CD\u4F5C\u3092\u3001\u6B8B\u308A 2 \u9802\
    \u70B9\u306B\u306A\u308B\u307E\u3067\u7E70\u308A\u8FD4\u3059\n * @param tree \u6728\
    \ (\u9802\u70B9\u6570 n \u306F 2 \u4EE5\u4E0A\u3001\u8FBA\u306E\u91CD\u307F\u306F\
    \u4F7F\u308F\u306A\u3044)\n * @return std::vector<long long> \u9577\u3055 n -\
    \ 2 \u306E Pr\xFCfer \u5217\n */\ntemplate <typename Cost>\nstd::vector<long long>\
    \ prufer_code(const Tree<Cost>& tree) {\n    const long long n = tree.size();\n\
    \    assert(n >= 2 && tree.edge_count() == n - 1);\n    std::vector<long long>\
    \ degree(n);\n    for (long long v = 0; v < n; v++) degree[v] = tree[v].size();\n\
    \n    long long scan = 0;\n    while (scan < n && degree[scan] != 1) ++scan;\n\
    \    assert(scan < n);\n    long long leaf = scan;\n    std::vector<long long>\
    \ code;\n    code.reserve(n - 2);\n    for (long long i = 0; i < n - 2; i++) {\n\
    \        const auto& adjacent = tree[leaf];\n        auto it = std::find_if(adjacent.begin(),\
    \ adjacent.end(), [&](const auto& e) { return degree[e.dst] > 0; });\n       \
    \ assert(it != adjacent.end());\n        long long v = it->dst;\n        code.push_back(v);\n\
    \        degree[leaf] = 0;\n        // scan \u3088\u308A\u624B\u524D\u3067\u6B21\
    \u306B\u8449\u306B\u306A\u308C\u308B\u306E\u306F\u3001\u3044\u307E\u6B21\u6570\
    \u304C\u6E1B\u3063\u305F\u9802\u70B9\u3060\u3051\n        if (--degree[v] == 1\
    \ && v < scan) {\n            leaf = v;\n        } else {\n            do {\n\
    \                ++scan;\n            } while (scan < n && degree[scan] != 1);\n\
    \            assert(scan < n);\n            leaf = scan;\n        }\n    }\n \
    \   assert(leaf < n - 1 && degree[n - 1] == 1);\n    return code;\n}\n\n/**\n\
    \ * @brief Pr\xFCfer \u5217\u304B\u3089\u30E9\u30D9\u30EB\u4ED8\u304D\u6728\u3092\
    \u5FA9\u5143\u3059\u308B O(n)\n *\n * @param code \u9577\u3055 n - 2 \u306E Pr\xFC\
    fer \u5217 (\u5404\u8981\u7D20\u306F [0, n) \u306E\u9802\u70B9\u756A\u53F7)\n\
    \ * @return Tree<> \u9802\u70B9\u6570 n \u306E\u6728 (\u3059\u3079\u3066\u306E\
    \u8FBA\u306E\u91CD\u307F\u306F 1)\n */\ninline Tree<> prufer_code_decode(const\
    \ std::vector<long long>& code) {\n    const long long n = static_cast<long long>(code.size())\
    \ + 2;\n    Tree<> tree(n);\n    std::vector<long long> degree(n, 1);\n    for\
    \ (long long v : code) {\n        assert(0 <= v && v < n);\n        ++degree[v];\n\
    \    }\n\n    long long scan = 0;\n    while (degree[scan] != 1) ++scan;\n   \
    \ long long leaf = scan;\n    for (long long v : code) {\n        tree.add_edge(leaf,\
    \ v);\n        if (--degree[v] == 1 && v < scan) {\n            leaf = v;\n  \
    \      } else {\n            do {\n                ++scan;\n            } while\
    \ (degree[scan] != 1);\n            leaf = scan;\n        }\n    }\n    // \u756A\
    \u53F7\u304C\u6700\u5927\u306E\u9802\u70B9\u306F\u3001\u6700\u5F8C\u306E 2 \u9802\
    \u70B9\u306B\u5FC5\u305A\u6B8B\u308B\n    tree.add_edge(leaf, n - 1);\n    return\
    \ tree;\n}\n\n/**\n * @brief \u9802\u70B9\u756A\u53F7\u304C\u4E00\u81F4\u3059\u308B\
    \u7121\u5411\u8FBA\u306E\u96C6\u5408\u3092\u6301\u3064\u6728\u304B\u5224\u5B9A\
    \u3059\u308B O(n)\n *\n * \u7A7A\u306E\u6728\u3068\u9802\u70B9\u6570 1 \u306E\u6728\
    \u306B\u3082\u5BFE\u5FDC\u3059\u308B\u3002\u8FBA\u306E\u91CD\u307F\u3068\u8FFD\
    \u52A0\u9806\u306F\u4F7F\u308F\u306A\u3044\n */\ntemplate <typename CostA, typename\
    \ CostB>\nbool tree_equal(const Tree<CostA>& a, const Tree<CostB>& b) {\n    if\
    \ (a.size() != b.size()) return false;\n    if (a.size() < 2) {\n        assert(a.edge_count()\
    \ == 0 && b.edge_count() == 0);\n        return true;\n    }\n    return prufer_code(a)\
    \ == prufer_code(b);\n}\n\n/** @brief \u30E9\u30D9\u30EB\u3092\u7121\u8996\u3057\
    \u305F\u6728\u306E\u6B63\u898F\u5F62 */\nstruct TreeCanonicalForm {\n    long\
    \ long center_count;   //!< \u4E2D\u5FC3\u306E\u500B\u6570 (\u7A7A\u306E\u6728\
    \u3067\u306F 0)\n    std::string parentheses;  //!< \u6B63\u898F\u5316\u3057\u305F\
    \u62EC\u5F27\u5217 (\u7A7A\u306E\u6728\u3067\u306F\u7A7A\u6587\u5B57\u5217)\n\n\
    #if __cplusplus >= 202002L\n    auto operator<=>(const TreeCanonicalForm&) const\
    \ = default;\n#else\n    bool operator==(const TreeCanonicalForm& other) const\
    \ { return std::tie(center_count, parentheses) == std::tie(other.center_count,\
    \ other.parentheses); }\n    bool operator!=(const TreeCanonicalForm& other) const\
    \ { return !(*this == other); }\n    bool operator<(const TreeCanonicalForm& other)\
    \ const { return std::tie(center_count, parentheses) < std::tie(other.center_count,\
    \ other.parentheses); }\n#endif\n};\n\nnamespace internal_tree_util {\n\ntemplate\
    \ <typename Cost>\nTreeCanonicalForm canonical_form(const Tree<Cost>& tree, std::vector<long\
    \ long>* preorder = nullptr) {\n    const long long n = tree.size();\n    if (n\
    \ == 0) return {0, {}};\n    const auto center = tree_center(tree);\n    const\
    \ bool split = center.size() == 2;\n    const long long root = split ? n : center.front(),\
    \ nodes = n + split;\n    std::vector<std::vector<long long>> children(nodes);\n\
    \    std::vector<long long> parent(nodes, -1), order = {root}, layer = {0};\n\
    \    order.reserve(nodes);\n    if (split) {\n        children[root] = center;\n\
    \        // \u4E2D\u5FC3\u9593\u306E\u8FBA\u3092\u5143\u306E\u6728\u3067\u305F\
    \u3069\u3089\u306A\u3044\u3088\u3046\u306B\u3059\u308B\n        parent[center[0]]\
    \ = center[1];\n        parent[center[1]] = center[0];\n        order.insert(order.end(),\
    \ center.begin(), center.end());\n        layer.push_back(1);\n    }\n    for\
    \ (long long i = layer.back(); i < nodes;) {\n        const long long end = order.size();\n\
    \        assert(i < end);\n        for (; i < end; i++) {\n            long long\
    \ u = order[i];\n            for (const auto& e : tree[u]) {\n               \
    \ if (e.dst == parent[u]) continue;\n                parent[e.dst] = u;\n    \
    \            children[u].push_back(e.dst);\n                order.push_back(e.dst);\n\
    \            }\n        }\n        layer.push_back(end);\n    }\n\n    // \u540C\
    \u3058\u6DF1\u3055\u306E\u90E8\u5206\u6728\u306B\u3001\u62EC\u5F27\u5217\u306E\
    \u8F9E\u66F8\u9806\u3067\u9806\u4F4D\u3092\u4ED8\u3051\u308B\n    std::vector<long\
    \ long> rank(nodes);\n    for (long long d = static_cast<long long>(layer.size())\
    \ - 2; d >= 0; d--) {\n        const long long begin = layer[d], end = layer[d\
    \ + 1];\n        std::map<std::vector<long long>, std::vector<long long>> groups;\n\
    \        for (long long i = begin; i < end; i++) {\n            long long u =\
    \ order[i];\n            auto& c = children[u];\n            std::sort(c.begin(),\
    \ c.end(), [&](long long a, long long b) { return std::tie(rank[a], a) < std::tie(rank[b],\
    \ b); });\n            if (begin + 1 == end) continue;\n            std::vector<long\
    \ long> key;\n            key.reserve(c.size() + 1);\n            for (long long\
    \ v : c) key.push_back(rank[v]);\n            // \u5B50\u304C\u7D9A\u304F '('\
    \ \u306F\u89AA\u3092\u9589\u3058\u308B ')' \u3088\u308A\u5C0F\u3055\u3044\u306E\
    \u3067\u3001\u7D42\u7AEF\u306B\u306F\u6700\u5927\u306E\u5024\u3092\u4F7F\u3046\
    \n            key.push_back(nodes);\n            groups[std::move(key)].push_back(u);\n\
    \        }\n        long long r = 0;\n        for (const auto& group : groups)\
    \ {\n            for (long long u : group.second) rank[u] = r;\n            ++r;\n\
    \        }\n    }\n\n    std::string parentheses;\n    parentheses.reserve(2 *\
    \ nodes);\n    if (preorder) preorder->reserve(n);\n    std::vector<long long>\
    \ stack = {root};\n    while (!stack.empty()) {\n        long long u = stack.back();\n\
    \        stack.pop_back();\n        if (u == -1) {\n            parentheses.push_back(')');\n\
    \            continue;\n        }\n        parentheses.push_back('(');\n     \
    \   if (preorder && u < n) preorder->push_back(u);\n        stack.push_back(-1);\n\
    \        stack.insert(stack.end(), children[u].rbegin(), children[u].rend());\n\
    \    }\n    return {static_cast<long long>(center.size()), std::move(parentheses)};\n\
    }\n\n}  // namespace internal_tree_util\n\n/**\n * @brief \u6839\u306A\u3057\u6728\
    \u306E\u6B63\u898F\u5F62\u3092\u6C42\u3081\u308B O(n log n)\n *\n * \u4E2D\u5FC3\
    \u304C 1 \u3064\u306A\u3089\u305D\u3053\u3092\u6839\u306B\u3057\u30012 \u3064\u306A\
    \u3089\u4E2D\u5FC3\u9593\u306E\u8FBA\u306B\u4EEE\u306E\u6839\u3092\u633F\u5165\
    \u3059\u308B\u3002\n * \u5B50\u306E\u62EC\u5F27\u5217\u3092\u8F9E\u66F8\u9806\u306B\
    \u4E26\u3079\u305F\u6839\u306E\u62EC\u5F27\u5217\u3068\u3001\u4E2D\u5FC3\u306E\
    \u500B\u6570\u3092\u8FD4\u3059\u3002\u540C\u578B\u306A\u6728\u306E\u6B63\u898F\
    \u5F62\u306F\u4E00\u81F4\u3059\u308B\n */\ntemplate <typename Cost>\nTreeCanonicalForm\
    \ tree_canonical_form(const Tree<Cost>& tree) {\n    return internal_tree_util::canonical_form(tree);\n\
    }\n\n/**\n * @brief \u9802\u70B9\u756A\u53F7\u3092\u4ED8\u3051\u66FF\u3048\u3066\
    \u7121\u5411\u8FBA\u306E\u96C6\u5408\u3092\u4E00\u81F4\u3055\u305B\u3089\u308C\
    \u308B\u304B\u5224\u5B9A\u3059\u308B O(n log n)\n *\n * \u7A7A\u306E\u6728\u3068\
    \u9802\u70B9\u6570 1 \u306E\u6728\u306B\u3082\u5BFE\u5FDC\u3059\u308B\u3002\u8FBA\
    \u306E\u91CD\u307F\u3068\u8FFD\u52A0\u9806\u306F\u4F7F\u308F\u306A\u3044\n */\n\
    template <typename CostA, typename CostB>\nbool tree_isomorphic(const Tree<CostA>&\
    \ a, const Tree<CostB>& b) {\n    const long long n = a.size();\n    if (n !=\
    \ b.size()) return false;\n    if (n <= 2) return tree_equal(a, b);\n    return\
    \ tree_canonical_form(a) == tree_canonical_form(b);\n}\n\n/** @brief 2 \u672C\u306E\
    \u6728\u306E\u540C\u578B\u5199\u50CF */\nstruct TreeIsomorphism {\n    std::vector<long\
    \ long> mapping;  //!< a \u306E\u9802\u70B9 v \u306B\u5BFE\u5FDC\u3059\u308B b\
    \ \u306E\u9802\u70B9\u306F mapping[v]\n};\n\n/**\n * @brief 2 \u672C\u306E\u6728\
    \u306E\u540C\u578B\u5199\u50CF\u3092 1 \u3064\u6C42\u3081\u308B O(n log n)\n *\n\
    \ * \u540C\u578B\u3067\u306A\u3051\u308C\u3070 std::nullopt\u3002\u7A7A\u306E\u6728\
    \u3069\u3046\u3057\u306A\u3089\u7A7A\u306E\u5199\u50CF\u3002\u8FBA\u306E\u91CD\
    \u307F\u3068\u8FFD\u52A0\u9806\u306F\u4F7F\u308F\u306A\u3044\n */\ntemplate <typename\
    \ CostA, typename CostB>\nstd::optional<TreeIsomorphism> tree_isomorphic_restore(const\
    \ Tree<CostA>& a, const Tree<CostB>& b) {\n    const long long n = a.size();\n\
    \    if (n != b.size()) return std::nullopt;\n    std::vector<long long> order_a,\
    \ order_b;\n    auto form_a = internal_tree_util::canonical_form(a, &order_a);\n\
    \    auto form_b = internal_tree_util::canonical_form(b, &order_b);\n    if (form_a\
    \ != form_b) return std::nullopt;\n    std::vector<long long> mapping(n);\n  \
    \  for (long long i = 0; i < n; i++) mapping[order_a[i]] = order_b[i];\n    return\
    \ TreeIsomorphism{std::move(mapping)};\n}\n"
  dependsOn:
  - src/graph/tree.hpp
  - src/graph/graph.hpp
  isVerificationFile: false
  path: src/graph/tree_util.hpp
  requiredBy: []
  timestamp: '2027-01-01 02:05:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/aoj/grl/grl-5-a.test.cpp
  - test/unittest/graph/tree_util.test.cpp
  - test/yosupo/tree/tree-diameter.test.cpp
  - test/yosupo/tree/rooted-tree-isomorphism-classification.test.cpp
documentation_of: src/graph/tree_util.hpp
layout: document
title: "\u6728\u306B\u95A2\u3059\u308B\u95A2\u6570"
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
