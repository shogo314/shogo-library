---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: "\u6C38\u7D9A\u5217"
    links: []
  bundledCode: "#line 2 \"src/data_structures/persistent-dynamic-sequence.hpp\"\n\n\
    /**\n * @file persistent-dynamic-sequence.hpp\n * @brief \u6C38\u7D9A\u5217\n\
    \ */\n\n#include <algorithm>\n#include <cassert>\n#include <limits>\n#include\
    \ <memory>\n#include <optional>\n#include <utility>\n#include <vector>\n\n/**\n\
    \ * @brief \u4E21\u7AEF\u3092\u66F4\u65B0\u3057\u305F\u65B0\u3057\u3044\u7248\u3092\
    \u4F5C\u308C\u308B\u5217\n * @tparam T \u8981\u7D20\u306E\u578B\n */\ntemplate\
    \ <typename T>\nclass PersistentDynamicSequence {\n    struct Node;\n    using\
    \ Ptr = std::shared_ptr<const Node>;\n\n    struct Node {\n        Ptr left, right;\n\
    \        std::optional<T> value;\n        long long size;\n        int height;\n\
    \n        explicit Node(const T& x) : value(x), size(1), height(1) {}\n      \
    \  Node(const Ptr& l, const Ptr& r) : left(l), right(r), size(l->size + r->size),\
    \ height(1 + std::max(l->height, r->height)) {}\n    };\n\n    Ptr root;\n\n \
    \   explicit PersistentDynamicSequence(Ptr root) : root(std::move(root)) {}\n\n\
    \    // \u9AD8\u3055\u306E\u5DEE\u304C\u6700\u5927 2 \u306E\u96A3\u308A\u5408\u3046\
    \u90E8\u5206\u6728\u3092\u7D50\u5408\u3059\u308B\u3002\n    static Ptr balance(const\
    \ Ptr& left, const Ptr& right) {\n        if (!left) return right;\n        if\
    \ (!right) return left;\n        if (left->height > right->height + 1) {\n   \
    \         const auto& a = left->left;\n            const auto& b = left->right;\n\
    \            if (a->height >= b->height) return std::make_shared<Node>(a, std::make_shared<Node>(b,\
    \ right));\n            return std::make_shared<Node>(std::make_shared<Node>(a,\
    \ b->left), std::make_shared<Node>(b->right, right));\n        }\n        if (right->height\
    \ > left->height + 1) {\n            const auto& a = right->left;\n          \
    \  const auto& b = right->right;\n            if (b->height >= a->height) return\
    \ std::make_shared<Node>(std::make_shared<Node>(left, a), b);\n            return\
    \ std::make_shared<Node>(std::make_shared<Node>(left, a->left), std::make_shared<Node>(a->right,\
    \ b));\n        }\n        return std::make_shared<Node>(left, right);\n    }\n\
    \n    // \u9AD8\u3044\u5074\u3092\u4E0B\u308A\u3001\u5DE6\u53F3\u306E\u9AD8\u3055\
    \u304C\u63C3\u3046\u3068\u3053\u308D\u3067\u7D50\u5408\u3059\u308B\u3002\n   \
    \ static Ptr join(const Ptr& left, const Ptr& right) {\n        if (left->height\
    \ > right->height + 1) return balance(left->left, join(left->right, right));\n\
    \        if (right->height > left->height + 1) return balance(join(left, right->left),\
    \ right->right);\n        return std::make_shared<Node>(left, right);\n    }\n\
    \n    static Ptr slice_node(const Ptr& node, long long l, long long r) {\n   \
    \     if (l == r) return nullptr;\n        if (l == 0 && r == node->size) return\
    \ node;\n        long long mid = node->left->size;\n        if (r <= mid) return\
    \ slice_node(node->left, l, r);\n        if (mid <= l) return slice_node(node->right,\
    \ l - mid, r - mid);\n        return join(slice_node(node->left, l, mid), slice_node(node->right,\
    \ 0, r - mid));\n    }\n\n    // leaf \u304C\u7A7A\u306A\u3089\u7AEF\u306E\u8449\
    \u3092\u524A\u9664\u3057\u3001\u8449\u3092\u6E21\u3057\u305F\u5834\u5408\u306F\
    \u7AEF\u306B\u633F\u5165\u3059\u308B\u3002\n    static Ptr update_end(const Ptr&\
    \ node, const Ptr& leaf, bool front) {\n        if (!node) return leaf;\n    \
    \    if (node->value) {\n            if (!leaf) return nullptr;\n            return\
    \ front ? std::make_shared<Node>(leaf, node) : std::make_shared<Node>(node, leaf);\n\
    \        }\n        if (front) return balance(update_end(node->left, leaf, front),\
    \ node->right);\n        return balance(node->left, update_end(node->right, leaf,\
    \ front));\n    }\n\n    static Ptr set_at(const Ptr& node, long long k, const\
    \ T& x) {\n        if (node->value) return std::make_shared<Node>(x);\n      \
    \  long long left_size = node->left->size;\n        if (k < left_size) return\
    \ std::make_shared<Node>(set_at(node->left, k, x), node->right);\n        return\
    \ std::make_shared<Node>(node->left, set_at(node->right, k - left_size, x));\n\
    \    }\n\n    static void append_values(const Node* node, std::vector<T>& result)\
    \ {\n        if (!node) return;\n        if (node->value) {\n            result.push_back(*node->value);\n\
    \            return;\n        }\n        append_values(node->left.get(), result);\n\
    \        append_values(node->right.get(), result);\n    }\n\n   public:\n    PersistentDynamicSequence()\
    \ = default;\n\n    long long size() const { return root ? root->size : 0; }\n\
    \    bool empty() const { return !root; }\n\n    T get(long long k) const {\n\
    \        assert(0 <= k && k < size());\n        const Node* node = root.get();\n\
    \        while (!node->value) {\n            long long left_size = node->left->size;\n\
    \            if (k < left_size) {\n                node = node->left.get();\n\
    \            } else {\n                k -= left_size;\n                node =\
    \ node->right.get();\n            }\n        }\n        return *node->value;\n\
    \    }\n    T operator[](long long k) const { return get(k); }\n    T front()\
    \ const { return get(0); }\n    T back() const { return get(size() - 1); }\n\n\
    \    PersistentDynamicSequence set(long long k, const T& x) const {\n        assert(0\
    \ <= k && k < size());\n        return PersistentDynamicSequence(set_at(root,\
    \ k, x));\n    }\n\n    PersistentDynamicSequence slice(long long l, long long\
    \ r) const {\n        assert(0 <= l && l <= r && r <= size());\n        return\
    \ PersistentDynamicSequence(slice_node(root, l, r));\n    }\n\n    PersistentDynamicSequence\
    \ concat(const PersistentDynamicSequence& other) const {\n        assert(other.size()\
    \ <= std::numeric_limits<long long>::max() - size());\n        if (empty()) return\
    \ other;\n        if (other.empty()) return *this;\n        return PersistentDynamicSequence(join(root,\
    \ other.root));\n    }\n\n    PersistentDynamicSequence push_front(const T& x)\
    \ const {\n        assert(size() < std::numeric_limits<long long>::max());\n \
    \       return PersistentDynamicSequence(update_end(root, std::make_shared<Node>(x),\
    \ true));\n    }\n    PersistentDynamicSequence push_back(const T& x) const {\n\
    \        assert(size() < std::numeric_limits<long long>::max());\n        return\
    \ PersistentDynamicSequence(update_end(root, std::make_shared<Node>(x), false));\n\
    \    }\n    PersistentDynamicSequence pop_front() const {\n        assert(!empty());\n\
    \        return PersistentDynamicSequence(update_end(root, nullptr, true));\n\
    \    }\n    PersistentDynamicSequence pop_back() const {\n        assert(!empty());\n\
    \        return PersistentDynamicSequence(update_end(root, nullptr, false));\n\
    \    }\n\n    std::vector<T> to_vector() const {\n        std::vector<T> result;\n\
    \        result.reserve(size());\n        append_values(root.get(), result);\n\
    \        return result;\n    }\n};\n"
  code: "#pragma once\n\n/**\n * @file persistent-dynamic-sequence.hpp\n * @brief\
    \ \u6C38\u7D9A\u5217\n */\n\n#include <algorithm>\n#include <cassert>\n#include\
    \ <limits>\n#include <memory>\n#include <optional>\n#include <utility>\n#include\
    \ <vector>\n\n/**\n * @brief \u4E21\u7AEF\u3092\u66F4\u65B0\u3057\u305F\u65B0\u3057\
    \u3044\u7248\u3092\u4F5C\u308C\u308B\u5217\n * @tparam T \u8981\u7D20\u306E\u578B\
    \n */\ntemplate <typename T>\nclass PersistentDynamicSequence {\n    struct Node;\n\
    \    using Ptr = std::shared_ptr<const Node>;\n\n    struct Node {\n        Ptr\
    \ left, right;\n        std::optional<T> value;\n        long long size;\n   \
    \     int height;\n\n        explicit Node(const T& x) : value(x), size(1), height(1)\
    \ {}\n        Node(const Ptr& l, const Ptr& r) : left(l), right(r), size(l->size\
    \ + r->size), height(1 + std::max(l->height, r->height)) {}\n    };\n\n    Ptr\
    \ root;\n\n    explicit PersistentDynamicSequence(Ptr root) : root(std::move(root))\
    \ {}\n\n    // \u9AD8\u3055\u306E\u5DEE\u304C\u6700\u5927 2 \u306E\u96A3\u308A\
    \u5408\u3046\u90E8\u5206\u6728\u3092\u7D50\u5408\u3059\u308B\u3002\n    static\
    \ Ptr balance(const Ptr& left, const Ptr& right) {\n        if (!left) return\
    \ right;\n        if (!right) return left;\n        if (left->height > right->height\
    \ + 1) {\n            const auto& a = left->left;\n            const auto& b =\
    \ left->right;\n            if (a->height >= b->height) return std::make_shared<Node>(a,\
    \ std::make_shared<Node>(b, right));\n            return std::make_shared<Node>(std::make_shared<Node>(a,\
    \ b->left), std::make_shared<Node>(b->right, right));\n        }\n        if (right->height\
    \ > left->height + 1) {\n            const auto& a = right->left;\n          \
    \  const auto& b = right->right;\n            if (b->height >= a->height) return\
    \ std::make_shared<Node>(std::make_shared<Node>(left, a), b);\n            return\
    \ std::make_shared<Node>(std::make_shared<Node>(left, a->left), std::make_shared<Node>(a->right,\
    \ b));\n        }\n        return std::make_shared<Node>(left, right);\n    }\n\
    \n    // \u9AD8\u3044\u5074\u3092\u4E0B\u308A\u3001\u5DE6\u53F3\u306E\u9AD8\u3055\
    \u304C\u63C3\u3046\u3068\u3053\u308D\u3067\u7D50\u5408\u3059\u308B\u3002\n   \
    \ static Ptr join(const Ptr& left, const Ptr& right) {\n        if (left->height\
    \ > right->height + 1) return balance(left->left, join(left->right, right));\n\
    \        if (right->height > left->height + 1) return balance(join(left, right->left),\
    \ right->right);\n        return std::make_shared<Node>(left, right);\n    }\n\
    \n    static Ptr slice_node(const Ptr& node, long long l, long long r) {\n   \
    \     if (l == r) return nullptr;\n        if (l == 0 && r == node->size) return\
    \ node;\n        long long mid = node->left->size;\n        if (r <= mid) return\
    \ slice_node(node->left, l, r);\n        if (mid <= l) return slice_node(node->right,\
    \ l - mid, r - mid);\n        return join(slice_node(node->left, l, mid), slice_node(node->right,\
    \ 0, r - mid));\n    }\n\n    // leaf \u304C\u7A7A\u306A\u3089\u7AEF\u306E\u8449\
    \u3092\u524A\u9664\u3057\u3001\u8449\u3092\u6E21\u3057\u305F\u5834\u5408\u306F\
    \u7AEF\u306B\u633F\u5165\u3059\u308B\u3002\n    static Ptr update_end(const Ptr&\
    \ node, const Ptr& leaf, bool front) {\n        if (!node) return leaf;\n    \
    \    if (node->value) {\n            if (!leaf) return nullptr;\n            return\
    \ front ? std::make_shared<Node>(leaf, node) : std::make_shared<Node>(node, leaf);\n\
    \        }\n        if (front) return balance(update_end(node->left, leaf, front),\
    \ node->right);\n        return balance(node->left, update_end(node->right, leaf,\
    \ front));\n    }\n\n    static Ptr set_at(const Ptr& node, long long k, const\
    \ T& x) {\n        if (node->value) return std::make_shared<Node>(x);\n      \
    \  long long left_size = node->left->size;\n        if (k < left_size) return\
    \ std::make_shared<Node>(set_at(node->left, k, x), node->right);\n        return\
    \ std::make_shared<Node>(node->left, set_at(node->right, k - left_size, x));\n\
    \    }\n\n    static void append_values(const Node* node, std::vector<T>& result)\
    \ {\n        if (!node) return;\n        if (node->value) {\n            result.push_back(*node->value);\n\
    \            return;\n        }\n        append_values(node->left.get(), result);\n\
    \        append_values(node->right.get(), result);\n    }\n\n   public:\n    PersistentDynamicSequence()\
    \ = default;\n\n    long long size() const { return root ? root->size : 0; }\n\
    \    bool empty() const { return !root; }\n\n    T get(long long k) const {\n\
    \        assert(0 <= k && k < size());\n        const Node* node = root.get();\n\
    \        while (!node->value) {\n            long long left_size = node->left->size;\n\
    \            if (k < left_size) {\n                node = node->left.get();\n\
    \            } else {\n                k -= left_size;\n                node =\
    \ node->right.get();\n            }\n        }\n        return *node->value;\n\
    \    }\n    T operator[](long long k) const { return get(k); }\n    T front()\
    \ const { return get(0); }\n    T back() const { return get(size() - 1); }\n\n\
    \    PersistentDynamicSequence set(long long k, const T& x) const {\n        assert(0\
    \ <= k && k < size());\n        return PersistentDynamicSequence(set_at(root,\
    \ k, x));\n    }\n\n    PersistentDynamicSequence slice(long long l, long long\
    \ r) const {\n        assert(0 <= l && l <= r && r <= size());\n        return\
    \ PersistentDynamicSequence(slice_node(root, l, r));\n    }\n\n    PersistentDynamicSequence\
    \ concat(const PersistentDynamicSequence& other) const {\n        assert(other.size()\
    \ <= std::numeric_limits<long long>::max() - size());\n        if (empty()) return\
    \ other;\n        if (other.empty()) return *this;\n        return PersistentDynamicSequence(join(root,\
    \ other.root));\n    }\n\n    PersistentDynamicSequence push_front(const T& x)\
    \ const {\n        assert(size() < std::numeric_limits<long long>::max());\n \
    \       return PersistentDynamicSequence(update_end(root, std::make_shared<Node>(x),\
    \ true));\n    }\n    PersistentDynamicSequence push_back(const T& x) const {\n\
    \        assert(size() < std::numeric_limits<long long>::max());\n        return\
    \ PersistentDynamicSequence(update_end(root, std::make_shared<Node>(x), false));\n\
    \    }\n    PersistentDynamicSequence pop_front() const {\n        assert(!empty());\n\
    \        return PersistentDynamicSequence(update_end(root, nullptr, true));\n\
    \    }\n    PersistentDynamicSequence pop_back() const {\n        assert(!empty());\n\
    \        return PersistentDynamicSequence(update_end(root, nullptr, false));\n\
    \    }\n\n    std::vector<T> to_vector() const {\n        std::vector<T> result;\n\
    \        result.reserve(size());\n        append_values(root.get(), result);\n\
    \        return result;\n    }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: src/data_structures/persistent-dynamic-sequence.hpp
  requiredBy: []
  timestamp: '2026-12-22 13:49:10+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: src/data_structures/persistent-dynamic-sequence.hpp
layout: document
title: "\u6C38\u7D9A\u5217"
---

両端の追加・削除、添字指定の取得・更新、区間の取り出し、列の連結ができる永続列です。各操作は元の版を保持し、結果を新しい版として返します。

```cpp
PersistentDynamicSequence<int> d0;
auto d1 = d0.push_back(2).push_front(1);  // [1, 2]
auto d2 = d1.pop_back().push_front(3);   // [3, 1]
d1[1];                                 // 2
auto d3 = d2.set(1, 4);                // [3, 4]
auto d4 = d3.slice(1, 2);               // [4]
auto d5 = d4.concat(d1);               // [4, 1, 2]
```

要素は AVL 木の葉に置き、部分木の要素数を使って添字でアクセスします。更新は経路と回転に必要なノードを作り直し、残りの部分木を共有します。版のコピーは $O(1)$ です。使われなくなったノードは参照カウントで解放します。

区間は半開区間で、取り出した列の添字は 0 から始まります。空区間からは空の列が得られます。空の列での両端の取得・削除や、範囲外の添字・区間は前提違反です。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `PersistentDynamicSequence<T>()` | 空の列 | $O(1)$ |
| `size()` | 要素数 | $O(1)$ |
| `empty()` | 空か | $O(1)$ |
| `get(k)` / `d[k]` | 先頭から 0 始まりで `k` 番目の値 | $O(\log(n+1))$ |
| `front()` / `back()` | 先頭・末尾の値 | $O(\log(n+1))$ |
| `set(k, x)` | `k` 番目を `x` にした版 | $O(\log(n+1))$ |
| `slice(l, r)` | 区間 $[l, r)$ を取り出した版 | $O(\log(n+2))$ |
| `concat(other)` | この列の末尾に `other` をつないだ版 | $O(1 + \lvert h_1 - h_2 \rvert)$ |
| `push_front(x)` / `push_back(x)` | 先頭・末尾に `x` を加えた版 | $O(\log(n+2))$ |
| `pop_front()` / `pop_back()` | 先頭・末尾の要素を取り除いた版 | $O(\log(n+1))$ |
| `to_vector()` | 全要素を先頭から順に並べた列 | $O(n+1)$ |

連結の $h_1, h_2$ はそれぞれの AVL 木の高さです。追加・連結後の要素数は `long long` の範囲内である必要があります。

## 関連

- [永続キュー](persistent-queue.hpp)
- [永続配列](persistent-array.hpp)
