---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/data_structures/internal/persistent_dynamic_sequence.hpp
    title: src/data_structures/internal/persistent_dynamic_sequence.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/persistent-foldable-dynamic-sequence.test.cpp
    title: test/unittest/data_structures/persistent-foldable-dynamic-sequence.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u6C38\u7D9A\u5217"
    links: []
  bundledCode: "#line 2 \"src/data_structures/persistent-dynamic-sequence.hpp\"\n\n\
    /**\n * @file persistent-dynamic-sequence.hpp\n * @brief \u6C38\u7D9A\u5217\n\
    \ */\n\n#include <algorithm>\n#include <cassert>\n#include <limits>\n#include\
    \ <memory>\n#include <optional>\n#include <utility>\n#include <vector>\n\n#line\
    \ 2 \"src/data_structures/internal/persistent_dynamic_sequence.hpp\"\n\n#line\
    \ 6 \"src/data_structures/internal/persistent_dynamic_sequence.hpp\"\n\nnamespace\
    \ internal_persistent_dynamic_sequence {\n\ntemplate <typename Sequence>\nstruct\
    \ Split {\n    Sequence left, right;\n};\n\ntemplate <typename Node>\nauto ordered_children(const\
    \ Node& node, bool reversed) {\n    using Ptr = std::shared_ptr<const Node>;\n\
    \    if (reversed) return std::pair<const Ptr&, const Ptr&>{node.right, node.left};\n\
    \    return std::pair<const Ptr&, const Ptr&>{node.left, node.right};\n}\n\n//\
    \ \u8449\u306B\u8981\u7D20\u3092\u7F6E\u304F\u6C38\u7D9A AVL \u6728\u3002\u96C6\
    \u7D04\u5024\u306E\u8A08\u7B97\u3068\u9045\u5EF6\u4F5C\u7528\u306E\u4F1D\u642C\
    \u306F Operations \u304C\u884C\u3046\u3002\ntemplate <typename Node, typename\
    \ Operations>\nclass Tree {\n    using Ptr = std::shared_ptr<const Node>;\n  \
    \  const Operations& ops;\n\n    // \u9AD8\u3055\u306E\u5DEE\u304C\u6700\u5927\
    \ 2 \u306E\u96A3\u308A\u5408\u3046\u90E8\u5206\u6728\u3092\u7D50\u5408\u3059\u308B\
    \u3002\n    Ptr balance(const Ptr& left, const Ptr& right) const {\n        if\
    \ (!left) return right;\n        if (!right) return left;\n        if (left->height\
    \ > right->height + 1) {\n            const auto [a, b] = ops.children(left);\n\
    \            if (a->height >= b->height) return ops.branch(a, ops.branch(b, right));\n\
    \            const auto [bl, br] = ops.children(b);\n            return ops.branch(ops.branch(a,\
    \ bl), ops.branch(br, right));\n        }\n        if (right->height > left->height\
    \ + 1) {\n            const auto [a, b] = ops.children(right);\n            if\
    \ (b->height >= a->height) return ops.branch(ops.branch(left, a), b);\n      \
    \      const auto [al, ar] = ops.children(a);\n            return ops.branch(ops.branch(left,\
    \ al), ops.branch(ar, b));\n        }\n        return ops.branch(left, right);\n\
    \    }\n\n   public:\n    explicit Tree(const Operations& ops) : ops(ops) {}\n\
    \n    template <typename T>\n    Ptr build(const std::vector<T>& values, long\
    \ long l, long long r) const {\n        if (l == r) return nullptr;\n        if\
    \ (r - l == 1) return std::make_shared<Node>(values[l]);\n        const long long\
    \ mid = l + (r - l) / 2;\n        return ops.branch(build(values, l, mid), build(values,\
    \ mid, r));\n    }\n\n    // \u9AD8\u3044\u5074\u3092\u4E0B\u308A\u3001\u5DE6\u53F3\
    \u306E\u9AD8\u3055\u306E\u5DEE\u304C 1 \u4EE5\u4E0B\u306B\u306A\u308B\u3068\u3053\
    \u308D\u3067\u7D50\u5408\u3059\u308B\u3002\n    Ptr join(const Ptr& left, const\
    \ Ptr& right) const {\n        if (!left) return right;\n        if (!right) return\
    \ left;\n        if (left->height > right->height + 1) {\n            const auto\
    \ [a, b] = ops.children(left);\n            return balance(a, join(b, right));\n\
    \        }\n        if (right->height > left->height + 1) {\n            const\
    \ auto [a, b] = ops.children(right);\n            return balance(join(left, a),\
    \ b);\n        }\n        return ops.branch(left, right);\n    }\n\n    Ptr slice(const\
    \ Ptr& node, long long l, long long r) const {\n        if (l == r) return nullptr;\n\
    \        if (l == 0 && r == node->size) return node;\n        const auto [left,\
    \ right] = ops.children(node);\n        const long long mid = left->size;\n  \
    \      if (r <= mid) return slice(left, l, r);\n        if (mid <= l) return slice(right,\
    \ l - mid, r - mid);\n        return join(slice(left, l, mid), slice(right, 0,\
    \ r - mid));\n    }\n\n    std::pair<Ptr, Ptr> split(const Ptr& node, long long\
    \ k) const {\n        if (k == 0) return {nullptr, node};\n        if (k == node->size)\
    \ return {node, nullptr};\n        const auto [left, right] = ops.children(node);\n\
    \        const long long mid = left->size;\n        if (k == mid) return {left,\
    \ right};\n        if (k < mid) {\n            auto [prefix, suffix] = split(left,\
    \ k);\n            return {std::move(prefix), join(suffix, right)};\n        }\n\
    \        auto [prefix, suffix] = split(right, k - mid);\n        return {join(left,\
    \ prefix), std::move(suffix)};\n    }\n\n    Ptr reverse(const Ptr& node, long\
    \ long l, long long r) const {\n        if (r - l <= 1) return node;\n       \
    \ if (l == 0 && r == node->size) return ops.reversed_node(node);\n        const\
    \ auto [left, rest] = split(node, l);\n        const auto [middle, right] = split(rest,\
    \ r - l);\n        return join(join(left, ops.reversed_node(middle)), right);\n\
    \    }\n\n    // \u633F\u5165\u3001\u7F6E\u63DB\u3001\u524A\u9664 (leaf \u304C\
    \u7A7A) \u306E\u3044\u305A\u308C\u304B\u3092\u884C\u3046\u3002\n    Ptr edit(const\
    \ Ptr& node, long long k, const Ptr& leaf, bool insert) const {\n        if (!node)\
    \ return leaf;\n        if (node->size == 1) {\n            if (!insert) return\
    \ leaf;\n            return k == 0 ? ops.branch(leaf, node) : ops.branch(node,\
    \ leaf);\n        }\n        const auto [left, right] = ops.children(node);\n\
    \        const long long mid = left->size;\n        if (k < mid) return balance(edit(left,\
    \ k, leaf, insert), right);\n        return balance(left, edit(right, k - mid,\
    \ leaf, insert));\n    }\n};\n\n}  // namespace internal_persistent_dynamic_sequence\n\
    #line 17 \"src/data_structures/persistent-dynamic-sequence.hpp\"\n\n/**\n * @brief\
    \ \u9014\u4E2D\u3078\u306E\u633F\u5165\u30FB\u524A\u9664\u3084\u533A\u9593\u306E\
    \u53D6\u308A\u51FA\u3057\u304C\u3067\u304D\u308B\u6C38\u7D9A\u5217\n * @tparam\
    \ T \u8981\u7D20\u306E\u578B\n */\ntemplate <typename T>\nclass PersistentDynamicSequence\
    \ {\n    struct Node;\n    using Ptr = std::shared_ptr<const Node>;\n\n    struct\
    \ Node {\n        Ptr left, right;\n        std::optional<T> value;\n        long\
    \ long size;\n        int height;\n        bool reversed = false;\n\n        explicit\
    \ Node(const T& x) : value(x), size(1), height(1) {}\n        Node(const Ptr&\
    \ l, const Ptr& r, bool reversed = false) : left(l), right(r), size(l->size +\
    \ r->size), height(1 + std::max(l->height, r->height)), reversed(reversed) {}\n\
    \    };\n\n    Ptr root;\n\n    explicit PersistentDynamicSequence(Ptr root) :\
    \ root(std::move(root)) {}\n\n    using Tree = internal_persistent_dynamic_sequence::Tree<Node,\
    \ PersistentDynamicSequence>;\n    friend Tree;\n\n    static Ptr branch(const\
    \ Ptr& left, const Ptr& right) { return std::make_shared<Node>(left, right); }\n\
    \    static Ptr reversed_node(const Ptr& node) {\n        if (node->size == 1)\
    \ return node;\n        return std::make_shared<Node>(node->left, node->right,\
    \ !node->reversed);\n    }\n    static std::pair<Ptr, Ptr> children(const Ptr&\
    \ node) {\n        if (!node->reversed) return {node->left, node->right};\n  \
    \      return {reversed_node(node->right), reversed_node(node->left)};\n    }\n\
    \n    static void append_values(const Node* node, bool reversed, std::vector<T>&\
    \ result) {\n        if (!node) return;\n        if (node->value) {\n        \
    \    result.push_back(*node->value);\n            return;\n        }\n       \
    \ reversed ^= node->reversed;\n        const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ reversed);\n        append_values(left.get(), reversed, result);\n        append_values(right.get(),\
    \ reversed, result);\n    }\n\n   public:\n    using Split = internal_persistent_dynamic_sequence::Split<PersistentDynamicSequence>;\n\
    \n    PersistentDynamicSequence() = default;\n    explicit PersistentDynamicSequence(const\
    \ std::vector<T>& values) : root(Tree(*this).build(values, 0, static_cast<long\
    \ long>(values.size()))) {}\n\n    long long size() const { return root ? root->size\
    \ : 0; }\n    bool empty() const { return !root; }\n\n    T get(long long k) const\
    \ {\n        assert(0 <= k && k < size());\n        const Node* node = root.get();\n\
    \        bool reversed = false;\n        while (!node->value) {\n            reversed\
    \ ^= node->reversed;\n            const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ reversed);\n            long long left_size = left->size;\n            if (k\
    \ < left_size) {\n                node = left.get();\n            } else {\n \
    \               k -= left_size;\n                node = right.get();\n       \
    \     }\n        }\n        return *node->value;\n    }\n    T operator[](long\
    \ long k) const { return get(k); }\n    T front() const { return get(0); }\n \
    \   T back() const { return get(size() - 1); }\n\n    PersistentDynamicSequence\
    \ set(long long k, const T& x) const {\n        assert(0 <= k && k < size());\n\
    \        return PersistentDynamicSequence(Tree(*this).edit(root, k, std::make_shared<Node>(x),\
    \ false));\n    }\n\n    PersistentDynamicSequence slice(long long l, long long\
    \ r) const {\n        assert(0 <= l && l <= r && r <= size());\n        return\
    \ PersistentDynamicSequence(Tree(*this).slice(root, l, r));\n    }\n\n    Split\
    \ split(long long k) const {\n        assert(0 <= k && k <= size());\n       \
    \ auto [left, right] = Tree(*this).split(root, k);\n        return {PersistentDynamicSequence(std::move(left)),\
    \ PersistentDynamicSequence(std::move(right))};\n    }\n\n    PersistentDynamicSequence\
    \ reverse(long long l, long long r) const {\n        assert(0 <= l && l <= r &&\
    \ r <= size());\n        return PersistentDynamicSequence(Tree(*this).reverse(root,\
    \ l, r));\n    }\n\n    PersistentDynamicSequence concat(const PersistentDynamicSequence&\
    \ other) const {\n        assert(other.size() <= std::numeric_limits<long long>::max()\
    \ - size());\n        return PersistentDynamicSequence(Tree(*this).join(root,\
    \ other.root));\n    }\n\n    PersistentDynamicSequence insert(long long k, const\
    \ T& x) const {\n        assert(0 <= k && k <= size());\n        assert(size()\
    \ < std::numeric_limits<long long>::max());\n        return PersistentDynamicSequence(Tree(*this).edit(root,\
    \ k, std::make_shared<Node>(x), true));\n    }\n    PersistentDynamicSequence\
    \ erase(long long k) const {\n        assert(0 <= k && k < size());\n        return\
    \ PersistentDynamicSequence(Tree(*this).edit(root, k, nullptr, false));\n    }\n\
    \    PersistentDynamicSequence push_front(const T& x) const { return insert(0,\
    \ x); }\n    PersistentDynamicSequence push_back(const T& x) const { return insert(size(),\
    \ x); }\n    PersistentDynamicSequence pop_front() const { return erase(0); }\n\
    \    PersistentDynamicSequence pop_back() const { return erase(size() - 1); }\n\
    \n    std::vector<T> to_vector() const {\n        std::vector<T> result;\n   \
    \     result.reserve(size());\n        append_values(root.get(), false, result);\n\
    \        return result;\n    }\n};\n"
  code: "#pragma once\n\n/**\n * @file persistent-dynamic-sequence.hpp\n * @brief\
    \ \u6C38\u7D9A\u5217\n */\n\n#include <algorithm>\n#include <cassert>\n#include\
    \ <limits>\n#include <memory>\n#include <optional>\n#include <utility>\n#include\
    \ <vector>\n\n#include \"internal/persistent_dynamic_sequence.hpp\"\n\n/**\n *\
    \ @brief \u9014\u4E2D\u3078\u306E\u633F\u5165\u30FB\u524A\u9664\u3084\u533A\u9593\
    \u306E\u53D6\u308A\u51FA\u3057\u304C\u3067\u304D\u308B\u6C38\u7D9A\u5217\n * @tparam\
    \ T \u8981\u7D20\u306E\u578B\n */\ntemplate <typename T>\nclass PersistentDynamicSequence\
    \ {\n    struct Node;\n    using Ptr = std::shared_ptr<const Node>;\n\n    struct\
    \ Node {\n        Ptr left, right;\n        std::optional<T> value;\n        long\
    \ long size;\n        int height;\n        bool reversed = false;\n\n        explicit\
    \ Node(const T& x) : value(x), size(1), height(1) {}\n        Node(const Ptr&\
    \ l, const Ptr& r, bool reversed = false) : left(l), right(r), size(l->size +\
    \ r->size), height(1 + std::max(l->height, r->height)), reversed(reversed) {}\n\
    \    };\n\n    Ptr root;\n\n    explicit PersistentDynamicSequence(Ptr root) :\
    \ root(std::move(root)) {}\n\n    using Tree = internal_persistent_dynamic_sequence::Tree<Node,\
    \ PersistentDynamicSequence>;\n    friend Tree;\n\n    static Ptr branch(const\
    \ Ptr& left, const Ptr& right) { return std::make_shared<Node>(left, right); }\n\
    \    static Ptr reversed_node(const Ptr& node) {\n        if (node->size == 1)\
    \ return node;\n        return std::make_shared<Node>(node->left, node->right,\
    \ !node->reversed);\n    }\n    static std::pair<Ptr, Ptr> children(const Ptr&\
    \ node) {\n        if (!node->reversed) return {node->left, node->right};\n  \
    \      return {reversed_node(node->right), reversed_node(node->left)};\n    }\n\
    \n    static void append_values(const Node* node, bool reversed, std::vector<T>&\
    \ result) {\n        if (!node) return;\n        if (node->value) {\n        \
    \    result.push_back(*node->value);\n            return;\n        }\n       \
    \ reversed ^= node->reversed;\n        const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ reversed);\n        append_values(left.get(), reversed, result);\n        append_values(right.get(),\
    \ reversed, result);\n    }\n\n   public:\n    using Split = internal_persistent_dynamic_sequence::Split<PersistentDynamicSequence>;\n\
    \n    PersistentDynamicSequence() = default;\n    explicit PersistentDynamicSequence(const\
    \ std::vector<T>& values) : root(Tree(*this).build(values, 0, static_cast<long\
    \ long>(values.size()))) {}\n\n    long long size() const { return root ? root->size\
    \ : 0; }\n    bool empty() const { return !root; }\n\n    T get(long long k) const\
    \ {\n        assert(0 <= k && k < size());\n        const Node* node = root.get();\n\
    \        bool reversed = false;\n        while (!node->value) {\n            reversed\
    \ ^= node->reversed;\n            const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ reversed);\n            long long left_size = left->size;\n            if (k\
    \ < left_size) {\n                node = left.get();\n            } else {\n \
    \               k -= left_size;\n                node = right.get();\n       \
    \     }\n        }\n        return *node->value;\n    }\n    T operator[](long\
    \ long k) const { return get(k); }\n    T front() const { return get(0); }\n \
    \   T back() const { return get(size() - 1); }\n\n    PersistentDynamicSequence\
    \ set(long long k, const T& x) const {\n        assert(0 <= k && k < size());\n\
    \        return PersistentDynamicSequence(Tree(*this).edit(root, k, std::make_shared<Node>(x),\
    \ false));\n    }\n\n    PersistentDynamicSequence slice(long long l, long long\
    \ r) const {\n        assert(0 <= l && l <= r && r <= size());\n        return\
    \ PersistentDynamicSequence(Tree(*this).slice(root, l, r));\n    }\n\n    Split\
    \ split(long long k) const {\n        assert(0 <= k && k <= size());\n       \
    \ auto [left, right] = Tree(*this).split(root, k);\n        return {PersistentDynamicSequence(std::move(left)),\
    \ PersistentDynamicSequence(std::move(right))};\n    }\n\n    PersistentDynamicSequence\
    \ reverse(long long l, long long r) const {\n        assert(0 <= l && l <= r &&\
    \ r <= size());\n        return PersistentDynamicSequence(Tree(*this).reverse(root,\
    \ l, r));\n    }\n\n    PersistentDynamicSequence concat(const PersistentDynamicSequence&\
    \ other) const {\n        assert(other.size() <= std::numeric_limits<long long>::max()\
    \ - size());\n        return PersistentDynamicSequence(Tree(*this).join(root,\
    \ other.root));\n    }\n\n    PersistentDynamicSequence insert(long long k, const\
    \ T& x) const {\n        assert(0 <= k && k <= size());\n        assert(size()\
    \ < std::numeric_limits<long long>::max());\n        return PersistentDynamicSequence(Tree(*this).edit(root,\
    \ k, std::make_shared<Node>(x), true));\n    }\n    PersistentDynamicSequence\
    \ erase(long long k) const {\n        assert(0 <= k && k < size());\n        return\
    \ PersistentDynamicSequence(Tree(*this).edit(root, k, nullptr, false));\n    }\n\
    \    PersistentDynamicSequence push_front(const T& x) const { return insert(0,\
    \ x); }\n    PersistentDynamicSequence push_back(const T& x) const { return insert(size(),\
    \ x); }\n    PersistentDynamicSequence pop_front() const { return erase(0); }\n\
    \    PersistentDynamicSequence pop_back() const { return erase(size() - 1); }\n\
    \n    std::vector<T> to_vector() const {\n        std::vector<T> result;\n   \
    \     result.reserve(size());\n        append_values(root.get(), false, result);\n\
    \        return result;\n    }\n};\n"
  dependsOn:
  - src/data_structures/internal/persistent_dynamic_sequence.hpp
  isVerificationFile: false
  path: src/data_structures/persistent-dynamic-sequence.hpp
  requiredBy: []
  timestamp: '2026-12-22 23:29:09+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/data_structures/persistent-foldable-dynamic-sequence.test.cpp
documentation_of: src/data_structures/persistent-dynamic-sequence.hpp
layout: document
title: "\u6C38\u7D9A\u5217"
---

任意の位置での挿入・削除、添字指定の取得・更新、区間の取り出し・反転、列の連結ができる永続列です。更新操作は元の版を保持し、結果を新しい版として返します。

```cpp
PersistentDynamicSequence<int> d0;
auto d1 = d0.push_back(2).push_front(1);  // [1, 2]
auto d2 = d1.pop_back().push_front(3);   // [3, 1]
d1[1];                                 // 2
auto d3 = d2.set(1, 4);                // [3, 4]
auto d4 = d3.slice(1, 2);               // [4]
auto d5 = d4.concat(d1);               // [4, 1, 2]
auto d6 = d5.insert(1, 7).erase(2);    // [4, 7, 2]
auto [left, right] = d6.split(1);     // [4], [7, 2]
```

要素は AVL 木の葉に置き、部分木の要素数を使って添字でアクセスします。更新は経路と回転に必要なノードを作り直し、残りの部分木を共有します。版のコピーは $O(1)$ です。使われなくなったノードは参照カウントで解放します。

区間は半開区間で、取り出した列の添字は 0 から始まります。空区間からは空の列が得られます。空の列での両端の取得・削除や、範囲外の添字・区間は前提違反です。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `PersistentDynamicSequence<T>()` | 空の列 | $O(1)$ |
| `PersistentDynamicSequence(v)` | `std::vector<T>` から構築 | $O(n+1)$ |
| `size()` | 要素数 | $O(1)$ |
| `empty()` | 空か | $O(1)$ |
| `get(k)` / `d[k]` | 先頭から 0 始まりで `k` 番目の値 | $O(\log(n+1))$ |
| `front()` / `back()` | 先頭・末尾の値 | $O(\log(n+1))$ |
| `set(k, x)` | `k` 番目を `x` にした版 | $O(\log(n+1))$ |
| `insert(k, x)` | `k` 番目の手前に挿入した版。末尾には `k = size()` で挿入 | $O(\log(n+2))$ |
| `erase(k)` | `k` 番目を削除した版 | $O(\log(n+1))$ |
| `slice(l, r)` | 区間 $[l, r)$ を取り出した版 | $O(\log(n+2))$ |
| `split(k)` | 先頭 `k` 要素と残りを `Split {left, right}` で返す。$0 \le k \le n$ | $O(\log(n+2))$ |
| `reverse(l, r)` | 区間 $[l, r)$ の順序を反転した版 | $O(\log(n+2))$ |
| `concat(other)` | この列の末尾に `other` をつないだ版 | $O(1 + \lvert h_1 - h_2 \rvert)$ |
| `push_front(x)` / `push_back(x)` | 先頭・末尾に `x` を加えた版 | $O(\log(n+2))$ |
| `pop_front()` / `pop_back()` | 先頭・末尾の要素を取り除いた版 | $O(\log(n+1))$ |
| `to_vector()` | 全要素を先頭から順に並べた列 | $O(n+1)$ |

連結の $h_1, h_2$ はそれぞれの AVL 木の高さです。追加・連結後の要素数は `long long` の範囲内である必要があります。

## 関連

- 区間集約・区間作用が必要なら [区間集約付き永続動的列](persistent-foldable-dynamic-sequence.hpp)
- [永続キュー](persistent-queue.hpp)
- [永続配列](persistent-array.hpp)
