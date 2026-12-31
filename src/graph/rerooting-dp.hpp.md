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
    path: test/aoj/volume15/1595.test.cpp
    title: test/aoj/volume15/1595.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/graph/rerooting-dp.test.cpp
    title: test/unittest/graph/rerooting-dp.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/tree/tree-path-composite-sum.test.cpp
    title: test/yosupo/tree/tree-path-composite-sum.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u5168\u65B9\u4F4D\u6728DP"
    links: []
  bundledCode: "#line 2 \"src/graph/rerooting-dp.hpp\"\n\n/**\n * @file rerooting-dp.hpp\n\
    \ * @brief \u5168\u65B9\u4F4D\u6728DP\n */\n#include <algorithm>\n#include <cassert>\n\
    #include <optional>\n#include <type_traits>\n#include <utility>\n#include <vector>\n\
    \n#line 2 \"src/graph/tree.hpp\"\n\n/**\n * @file tree.hpp\n * @brief \u6728\u306E\
    \u6C4E\u7528\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8\n */\n\n#line 10 \"src/graph/tree.hpp\"\
    \n#include <stack>\n#line 14 \"src/graph/tree.hpp\"\n\n#line 2 \"src/graph/graph.hpp\"\
    \n\n/**\n * @file graph.hpp\n * @brief \u30B0\u30E9\u30D5\n */\n\n#line 9 \"src/graph/graph.hpp\"\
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
    \    }\n    return result;\n}\n"
  code: "#pragma once\n\n/**\n * @file rerooting-dp.hpp\n * @brief \u5168\u65B9\u4F4D\
    \u6728DP\n */\n#include <algorithm>\n#include <cassert>\n#include <optional>\n\
    #include <type_traits>\n#include <utility>\n#include <vector>\n\n#include \"tree.hpp\"\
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
    \    }\n    return result;\n}\n"
  dependsOn:
  - src/graph/tree.hpp
  - src/graph/graph.hpp
  isVerificationFile: false
  path: src/graph/rerooting-dp.hpp
  requiredBy: []
  timestamp: '2027-01-01 02:05:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/aoj/volume15/1595.test.cpp
  - test/unittest/graph/rerooting-dp.test.cpp
  - test/yosupo/tree/tree-path-composite-sum.test.cpp
documentation_of: src/graph/rerooting-dp.hpp
layout: document
title: "\u5168\u65B9\u4F4D\u6728DP"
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
