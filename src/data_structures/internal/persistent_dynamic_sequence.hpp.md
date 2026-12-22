---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: src/data_structures/persistent-dynamic-sequence.hpp
    title: "\u6C38\u7D9A\u5217"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/persistent-foldable-dynamic-sequence.hpp
    title: "\u533A\u9593\u96C6\u7D04\u4ED8\u304D\u6C38\u7D9A\u52D5\u7684\u5217"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/persistent-foldable-dynamic-sequence.test.cpp
    title: test/unittest/data_structures/persistent-foldable-dynamic-sequence.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 2 \"src/data_structures/internal/persistent_dynamic_sequence.hpp\"\
    \n\n#include <memory>\n#include <utility>\n#include <vector>\n\nnamespace internal_persistent_dynamic_sequence\
    \ {\n\ntemplate <typename Sequence>\nstruct Split {\n    Sequence left, right;\n\
    };\n\ntemplate <typename Node>\nauto ordered_children(const Node& node, bool reversed)\
    \ {\n    using Ptr = std::shared_ptr<const Node>;\n    if (reversed) return std::pair<const\
    \ Ptr&, const Ptr&>{node.right, node.left};\n    return std::pair<const Ptr&,\
    \ const Ptr&>{node.left, node.right};\n}\n\n// \u8449\u306B\u8981\u7D20\u3092\u7F6E\
    \u304F\u6C38\u7D9A AVL \u6728\u3002\u96C6\u7D04\u5024\u306E\u8A08\u7B97\u3068\u9045\
    \u5EF6\u4F5C\u7528\u306E\u4F1D\u642C\u306F Operations \u304C\u884C\u3046\u3002\
    \ntemplate <typename Node, typename Operations>\nclass Tree {\n    using Ptr =\
    \ std::shared_ptr<const Node>;\n    const Operations& ops;\n\n    // \u9AD8\u3055\
    \u306E\u5DEE\u304C\u6700\u5927 2 \u306E\u96A3\u308A\u5408\u3046\u90E8\u5206\u6728\
    \u3092\u7D50\u5408\u3059\u308B\u3002\n    Ptr balance(const Ptr& left, const Ptr&\
    \ right) const {\n        if (!left) return right;\n        if (!right) return\
    \ left;\n        if (left->height > right->height + 1) {\n            const auto\
    \ [a, b] = ops.children(left);\n            if (a->height >= b->height) return\
    \ ops.branch(a, ops.branch(b, right));\n            const auto [bl, br] = ops.children(b);\n\
    \            return ops.branch(ops.branch(a, bl), ops.branch(br, right));\n  \
    \      }\n        if (right->height > left->height + 1) {\n            const auto\
    \ [a, b] = ops.children(right);\n            if (b->height >= a->height) return\
    \ ops.branch(ops.branch(left, a), b);\n            const auto [al, ar] = ops.children(a);\n\
    \            return ops.branch(ops.branch(left, al), ops.branch(ar, b));\n   \
    \     }\n        return ops.branch(left, right);\n    }\n\n   public:\n    explicit\
    \ Tree(const Operations& ops) : ops(ops) {}\n\n    template <typename T>\n   \
    \ Ptr build(const std::vector<T>& values, long long l, long long r) const {\n\
    \        if (l == r) return nullptr;\n        if (r - l == 1) return std::make_shared<Node>(values[l]);\n\
    \        const long long mid = l + (r - l) / 2;\n        return ops.branch(build(values,\
    \ l, mid), build(values, mid, r));\n    }\n\n    // \u9AD8\u3044\u5074\u3092\u4E0B\
    \u308A\u3001\u5DE6\u53F3\u306E\u9AD8\u3055\u306E\u5DEE\u304C 1 \u4EE5\u4E0B\u306B\
    \u306A\u308B\u3068\u3053\u308D\u3067\u7D50\u5408\u3059\u308B\u3002\n    Ptr join(const\
    \ Ptr& left, const Ptr& right) const {\n        if (!left) return right;\n   \
    \     if (!right) return left;\n        if (left->height > right->height + 1)\
    \ {\n            const auto [a, b] = ops.children(left);\n            return balance(a,\
    \ join(b, right));\n        }\n        if (right->height > left->height + 1) {\n\
    \            const auto [a, b] = ops.children(right);\n            return balance(join(left,\
    \ a), b);\n        }\n        return ops.branch(left, right);\n    }\n\n    Ptr\
    \ slice(const Ptr& node, long long l, long long r) const {\n        if (l == r)\
    \ return nullptr;\n        if (l == 0 && r == node->size) return node;\n     \
    \   const auto [left, right] = ops.children(node);\n        const long long mid\
    \ = left->size;\n        if (r <= mid) return slice(left, l, r);\n        if (mid\
    \ <= l) return slice(right, l - mid, r - mid);\n        return join(slice(left,\
    \ l, mid), slice(right, 0, r - mid));\n    }\n\n    std::pair<Ptr, Ptr> split(const\
    \ Ptr& node, long long k) const {\n        if (k == 0) return {nullptr, node};\n\
    \        if (k == node->size) return {node, nullptr};\n        const auto [left,\
    \ right] = ops.children(node);\n        const long long mid = left->size;\n  \
    \      if (k == mid) return {left, right};\n        if (k < mid) {\n         \
    \   auto [prefix, suffix] = split(left, k);\n            return {std::move(prefix),\
    \ join(suffix, right)};\n        }\n        auto [prefix, suffix] = split(right,\
    \ k - mid);\n        return {join(left, prefix), std::move(suffix)};\n    }\n\n\
    \    Ptr reverse(const Ptr& node, long long l, long long r) const {\n        if\
    \ (r - l <= 1) return node;\n        if (l == 0 && r == node->size) return ops.reversed_node(node);\n\
    \        const auto [left, rest] = split(node, l);\n        const auto [middle,\
    \ right] = split(rest, r - l);\n        return join(join(left, ops.reversed_node(middle)),\
    \ right);\n    }\n\n    // \u633F\u5165\u3001\u7F6E\u63DB\u3001\u524A\u9664 (leaf\
    \ \u304C\u7A7A) \u306E\u3044\u305A\u308C\u304B\u3092\u884C\u3046\u3002\n    Ptr\
    \ edit(const Ptr& node, long long k, const Ptr& leaf, bool insert) const {\n \
    \       if (!node) return leaf;\n        if (node->size == 1) {\n            if\
    \ (!insert) return leaf;\n            return k == 0 ? ops.branch(leaf, node) :\
    \ ops.branch(node, leaf);\n        }\n        const auto [left, right] = ops.children(node);\n\
    \        const long long mid = left->size;\n        if (k < mid) return balance(edit(left,\
    \ k, leaf, insert), right);\n        return balance(left, edit(right, k - mid,\
    \ leaf, insert));\n    }\n};\n\n}  // namespace internal_persistent_dynamic_sequence\n"
  code: "#pragma once\n\n#include <memory>\n#include <utility>\n#include <vector>\n\
    \nnamespace internal_persistent_dynamic_sequence {\n\ntemplate <typename Sequence>\n\
    struct Split {\n    Sequence left, right;\n};\n\ntemplate <typename Node>\nauto\
    \ ordered_children(const Node& node, bool reversed) {\n    using Ptr = std::shared_ptr<const\
    \ Node>;\n    if (reversed) return std::pair<const Ptr&, const Ptr&>{node.right,\
    \ node.left};\n    return std::pair<const Ptr&, const Ptr&>{node.left, node.right};\n\
    }\n\n// \u8449\u306B\u8981\u7D20\u3092\u7F6E\u304F\u6C38\u7D9A AVL \u6728\u3002\
    \u96C6\u7D04\u5024\u306E\u8A08\u7B97\u3068\u9045\u5EF6\u4F5C\u7528\u306E\u4F1D\
    \u642C\u306F Operations \u304C\u884C\u3046\u3002\ntemplate <typename Node, typename\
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
    \ leaf, insert));\n    }\n};\n\n}  // namespace internal_persistent_dynamic_sequence\n"
  dependsOn: []
  isVerificationFile: false
  path: src/data_structures/internal/persistent_dynamic_sequence.hpp
  requiredBy:
  - src/data_structures/persistent-foldable-dynamic-sequence.hpp
  - src/data_structures/persistent-dynamic-sequence.hpp
  timestamp: '2026-12-22 23:29:09+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/data_structures/persistent-foldable-dynamic-sequence.test.cpp
documentation_of: src/data_structures/internal/persistent_dynamic_sequence.hpp
layout: document
redirect_from:
- /library/src/data_structures/internal/persistent_dynamic_sequence.hpp
- /library/src/data_structures/internal/persistent_dynamic_sequence.hpp.html
title: src/data_structures/internal/persistent_dynamic_sequence.hpp
---
