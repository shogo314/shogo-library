---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/utility/two-pointers.hpp
    title: "\u5C3A\u53D6\u308A\u6CD5"
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/utility/subarray-sum.test.cpp
    title: test/unittest/utility/subarray-sum.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u548C\u304C\u6761\u4EF6\u3092\u6E80\u305F\u3059\u533A\u9593\u306E\
      \u500B\u6570"
    links: []
  bundledCode: "#line 2 \"src/utility/subarray-sum.hpp\"\n\n/**\n * @file subarray-sum.hpp\n\
    \ * @brief \u548C\u304C\u6761\u4EF6\u3092\u6E80\u305F\u3059\u533A\u9593\u306E\u500B\
    \u6570\n */\n\n#include <algorithm>\n#include <type_traits>\n#include <vector>\n\
    \n#line 2 \"src/utility/two-pointers.hpp\"\n\n/**\n * @file two-pointers.hpp\n\
    \ * @brief \u5C3A\u53D6\u308A\u6CD5\n */\n\n#line 9 \"src/utility/two-pointers.hpp\"\
    \n\n/**\n * @brief \u5C3A\u53D6\u308A\u6CD5\u3067\u3001\u5404 l \u306B\u3064\u3044\
    \u3066\u533A\u9593 [l, r) \u3092\u53F3\u306B\u4F38\u3070\u305B\u308B\u3060\u3051\
    \u4F38\u3070\u3057\u305F r \u3092\u6C42\u3081\u308B\n *\n * can_add(l, r) \u306F\
    \u3001\u3044\u307E\u306E\u533A\u9593 [l, r) \u306B r \u3092\u52A0\u3048\u3066\u3082\
    \u3088\u3044\u304B\u3092\u8FD4\u3059\u3002add(r) \u306F r \u3092\u52A0\u3048\u305F\
    \u3068\u304D\u3001erase(l) \u306F l \u3092\u53D6\u308A\u9664\u3044\u305F\u3068\
    \u304D\u306B\u547C\u3070\u308C\u308B\n * [l, r) \u306B r \u3092\u52A0\u3048\u3066\
    \u3088\u3044\u306A\u3089 [l + 1, r) \u306B\u3082\u52A0\u3048\u3066\u3088\u3044\
    \ (\u533A\u9593\u3092\u5DE6\u304B\u3089\u7E2E\u3081\u3066\u3082\u6761\u4EF6\u304C\
    \u5D29\u308C\u306A\u3044) \u3053\u3068\n * can_add(l, l) \u304C\u507D\u306A\u3089\
    \u3001\u533A\u9593\u306F\u7A7A\u306E\u307E\u307E r = l \u306B\u306A\u308B\u3002\
    \u7A7A\u306E\u533A\u9593\u304B\u3089\u306F\u4F55\u3082\u53D6\u308A\u9664\u304B\
    \u306A\u3044\n *\n * \u5186\u74B0\u306E\u5217\u306F\u30011 \u5468\u305A\u3089\u3057\
    \u305F\u5199\u3057\u3092\u5F8C\u308D\u306B\u3064\u306A\u3052\u305F\u9577\u3055\
    \ 2n \u306E\u5217\u306B\u4F7F\u3044\u3001l < n \u306E\u5206\u3092\u898B\u308B\n\
    \ *\n * @param n \u5217\u306E\u9577\u3055\n * @return \u9577\u3055 n \u306E\u5217\
    \u3002l \u756A\u76EE\u306F [l, r) \u3092\u4F38\u3070\u3057\u7D42\u3048\u305F\u3068\
    \u304D\u306E r\n */\ntemplate <class CanAdd, class Add, class Erase>\nstd::vector<long\
    \ long> two_pointers(long long n, CanAdd can_add, Add add, Erase erase) {\n  \
    \  std::vector<long long> res(n);\n    long long r = 0;\n    for (long long l\
    \ = 0; l < n; l++) {\n        if (r < l) r = l;\n        while (r < n && can_add(l,\
    \ r)) add(r++);\n        res[l] = r;\n        if (l < r) erase(l);\n    }\n  \
    \  return res;\n}\n\n/**\n * @brief \u72B6\u614B\u3092\u6301\u305F\u306A\u3044\
    \u5C3A\u53D6\u308A\u6CD5 (can_add(l, r) \u304C l \u3068 r \u3060\u3051\u3067\u6C7A\
    \u307E\u308B\u3068\u304D)\n */\ntemplate <class CanAdd>\nstd::vector<long long>\
    \ two_pointers(long long n, CanAdd can_add) {\n    return two_pointers(n, can_add,\
    \ [](long long) {}, [](long long) {});\n}\n#line 13 \"src/utility/subarray-sum.hpp\"\
    \n\nnamespace internal_subarray_sum {\n// i < j \u304B\u3064 p[j] - p[i] \u304C\
    \ k \u4EE5\u4E0B (Strict \u306A\u3089 k \u672A\u6E80) \u3068\u306A\u308B\u7D44\
    \ (i, j) \u306E\u500B\u6570\n// p \u304C\u5E83\u7FA9\u5358\u8ABF\u5897\u52A0\u306A\
    \u3089\u5C3A\u53D6\u308A\u6CD5\u3067 O(n)\u3001\u305D\u3046\u3067\u306A\u3051\u308C\
    \u3070\u30DE\u30FC\u30B8\u30BD\u30FC\u30C8\u3067 O(n log n) (\u518D\u5E30\u3092\
    \u4F7F\u308F\u306A\u3044)\ntemplate <bool Strict, typename T>\nlong long count_pairs(std::vector<T>\
    \ p, T k) {\n    const auto matches = [k](T left, T right) {\n        decltype(right\
    \ - left) diff;\n        if constexpr (std::is_integral_v<decltype(diff)> && std::is_signed_v<decltype(diff)>)\
    \ {\n            if (__builtin_sub_overflow(right, left, &diff)) return right\
    \ < left;\n        } else {\n            diff = right - left;\n        }\n   \
    \     if constexpr (Strict)\n            return diff < k;\n        else\n    \
    \        return diff <= k;\n    };\n    const int n = p.size();\n    long long\
    \ res = 0;\n    if (std::is_sorted(p.begin(), p.end())) {\n        // i \u3054\
    \u3068\u306B\u3001\u6761\u4EF6\u3092\u6E80\u305F\u3059 j \u306F [i, r[i]) (p \u304C\
    \u5358\u8ABF\u306A\u306E\u3067\u3001i \u3092\u5897\u3084\u3057\u3066\u3082\u6761\
    \u4EF6\u306F\u5D29\u308C\u306A\u3044)\n        const auto r = two_pointers(n,\
    \ [&](long long i, long long j) { return matches(p[i], p[j]); });\n        for\
    \ (int i = 0; i < n; i++) res += std::max(r[i] - i - 1, 0LL);\n        return\
    \ res;\n    }\n    std::vector<T> buf(n);\n    for (int w = 1; w < n; w *= 2)\
    \ {\n        for (int l = 0; l < n; l += 2 * w) {\n            const int m = std::min(l\
    \ + w, n), r = std::min(l + 2 * w, n);\n            // \u5DE6\u306E [l, m) \u3068\
    \u53F3\u306E [m, r) \u306F\u305D\u308C\u305E\u308C\u6607\u9806\u3002\u53F3\u306E\
    \u5404 p[j] \u306B\u3064\u3044\u3066\u3001\u5DE6\u3067\u6761\u4EF6\u3092\u6E80\
    \u305F\u3059 p[i] \u3092\u6570\u3048\u308B\n            for (int i = l, j = m;\
    \ j < r; j++) {\n                while (i < m && !matches(p[i], p[j])) i++;\n\
    \                res += m - i;\n            }\n            std::merge(p.begin()\
    \ + l, p.begin() + m, p.begin() + m, p.begin() + r, buf.begin() + l);\n      \
    \      std::copy(buf.begin() + l, buf.begin() + r, p.begin() + l);\n        }\n\
    \    }\n    return res;\n}\n// \u5148\u982D\u306B 0 \u3092\u4ED8\u3051\u305F\u7D2F\
    \u7A4D\u548C\ntemplate <typename T>\nstd::vector<T> prefix_sums(const std::vector<T>&\
    \ a) {\n    std::vector<T> p(a.size() + 1, T{});\n    for (long long i = 0; i\
    \ < static_cast<long long>(a.size()); i++) p[i + 1] = p[i] + a[i];\n    return\
    \ p;\n}\ntemplate <typename T>\nlong long total_count(const std::vector<T>& a)\
    \ {\n    const long long n = a.size();\n    return n * (n + 1) / 2;\n}\n}  //\
    \ namespace internal_subarray_sum\n\n/**\n * @brief \u548C\u304C k \u4EE5\u4E0B\
    \u306E\u533A\u9593 [l, r) (l < r) \u306E\u500B\u6570\n * \u7D2F\u7A4D\u548C P\
    \ \u306B\u3064\u3044\u3066\u3001l < r \u304B\u3064 P[r] - P[l] <= k \u3068\u306A\
    \u308B\u7D44\u3092\u6570\u3048\u308B\u3002\u8981\u7D20\u304C\u3059\u3079\u3066\
    \ 0 \u4EE5\u4E0A\u306A\u3089\u5C3A\u53D6\u308A\u6CD5\u3067 O(n)\u3001\u305D\u3046\
    \u3067\u306A\u3051\u308C\u3070 O(n log n)\n */\ntemplate <typename T>\nlong long\
    \ subarray_sum_count_at_most(const std::vector<T>& a, T k) {\n    return internal_subarray_sum::count_pairs<false>(internal_subarray_sum::prefix_sums(a),\
    \ k);\n}\n\n/**\n * @brief \u548C\u304C k \u672A\u6E80\u306E\u533A\u9593 [l, r)\
    \ (l < r) \u306E\u500B\u6570\n */\ntemplate <typename T>\nlong long subarray_sum_count_less_than(const\
    \ std::vector<T>& a, T k) {\n    return internal_subarray_sum::count_pairs<true>(internal_subarray_sum::prefix_sums(a),\
    \ k);\n}\n\n/**\n * @brief \u548C\u304C k \u4EE5\u4E0A\u306E\u533A\u9593 [l, r)\
    \ (l < r) \u306E\u500B\u6570\n */\ntemplate <typename T>\nlong long subarray_sum_count_at_least(const\
    \ std::vector<T>& a, T k) {\n    return internal_subarray_sum::total_count(a)\
    \ - subarray_sum_count_less_than(a, k);\n}\n\n/**\n * @brief \u548C\u304C k \u3092\
    \u8D85\u3048\u308B\u533A\u9593 [l, r) (l < r) \u306E\u500B\u6570\n */\ntemplate\
    \ <typename T>\nlong long subarray_sum_count_greater_than(const std::vector<T>&\
    \ a, T k) {\n    return internal_subarray_sum::total_count(a) - subarray_sum_count_at_most(a,\
    \ k);\n}\n\n/**\n * @brief \u548C\u304C\u3061\u3087\u3046\u3069 k \u306E\u533A\
    \u9593 [l, r) (l < r) \u306E\u500B\u6570\n * (\u548C\u304C k \u4EE5\u4E0B\u306E\
    \u500B\u6570) - (\u548C\u304C k \u672A\u6E80\u306E\u500B\u6570) \u3067\u6C42\u3081\
    \u308B\u3002\u8981\u7D20\u304C\u3059\u3079\u3066 0 \u4EE5\u4E0A\u306A\u3089 O(n)\u3001\
    \u305D\u3046\u3067\u306A\u3051\u308C\u3070 O(n log n)\n * @note \u8981\u7D20\u306F\
    \u6574\u6570\u578B\u3067\u3042\u308B\u3053\u3068\n */\ntemplate <typename T>\n\
    long long subarray_sum_count(const std::vector<T>& a, T k) {\n    static_assert(std::is_integral_v<T>,\
    \ \"subarray_sum_count: T must be an integer type\");\n    const auto p = internal_subarray_sum::prefix_sums(a);\n\
    \    return internal_subarray_sum::count_pairs<false>(p, k) - internal_subarray_sum::count_pairs<true>(p,\
    \ k);\n}\n"
  code: "#pragma once\n\n/**\n * @file subarray-sum.hpp\n * @brief \u548C\u304C\u6761\
    \u4EF6\u3092\u6E80\u305F\u3059\u533A\u9593\u306E\u500B\u6570\n */\n\n#include\
    \ <algorithm>\n#include <type_traits>\n#include <vector>\n\n#include \"two-pointers.hpp\"\
    \n\nnamespace internal_subarray_sum {\n// i < j \u304B\u3064 p[j] - p[i] \u304C\
    \ k \u4EE5\u4E0B (Strict \u306A\u3089 k \u672A\u6E80) \u3068\u306A\u308B\u7D44\
    \ (i, j) \u306E\u500B\u6570\n// p \u304C\u5E83\u7FA9\u5358\u8ABF\u5897\u52A0\u306A\
    \u3089\u5C3A\u53D6\u308A\u6CD5\u3067 O(n)\u3001\u305D\u3046\u3067\u306A\u3051\u308C\
    \u3070\u30DE\u30FC\u30B8\u30BD\u30FC\u30C8\u3067 O(n log n) (\u518D\u5E30\u3092\
    \u4F7F\u308F\u306A\u3044)\ntemplate <bool Strict, typename T>\nlong long count_pairs(std::vector<T>\
    \ p, T k) {\n    const auto matches = [k](T left, T right) {\n        decltype(right\
    \ - left) diff;\n        if constexpr (std::is_integral_v<decltype(diff)> && std::is_signed_v<decltype(diff)>)\
    \ {\n            if (__builtin_sub_overflow(right, left, &diff)) return right\
    \ < left;\n        } else {\n            diff = right - left;\n        }\n   \
    \     if constexpr (Strict)\n            return diff < k;\n        else\n    \
    \        return diff <= k;\n    };\n    const int n = p.size();\n    long long\
    \ res = 0;\n    if (std::is_sorted(p.begin(), p.end())) {\n        // i \u3054\
    \u3068\u306B\u3001\u6761\u4EF6\u3092\u6E80\u305F\u3059 j \u306F [i, r[i]) (p \u304C\
    \u5358\u8ABF\u306A\u306E\u3067\u3001i \u3092\u5897\u3084\u3057\u3066\u3082\u6761\
    \u4EF6\u306F\u5D29\u308C\u306A\u3044)\n        const auto r = two_pointers(n,\
    \ [&](long long i, long long j) { return matches(p[i], p[j]); });\n        for\
    \ (int i = 0; i < n; i++) res += std::max(r[i] - i - 1, 0LL);\n        return\
    \ res;\n    }\n    std::vector<T> buf(n);\n    for (int w = 1; w < n; w *= 2)\
    \ {\n        for (int l = 0; l < n; l += 2 * w) {\n            const int m = std::min(l\
    \ + w, n), r = std::min(l + 2 * w, n);\n            // \u5DE6\u306E [l, m) \u3068\
    \u53F3\u306E [m, r) \u306F\u305D\u308C\u305E\u308C\u6607\u9806\u3002\u53F3\u306E\
    \u5404 p[j] \u306B\u3064\u3044\u3066\u3001\u5DE6\u3067\u6761\u4EF6\u3092\u6E80\
    \u305F\u3059 p[i] \u3092\u6570\u3048\u308B\n            for (int i = l, j = m;\
    \ j < r; j++) {\n                while (i < m && !matches(p[i], p[j])) i++;\n\
    \                res += m - i;\n            }\n            std::merge(p.begin()\
    \ + l, p.begin() + m, p.begin() + m, p.begin() + r, buf.begin() + l);\n      \
    \      std::copy(buf.begin() + l, buf.begin() + r, p.begin() + l);\n        }\n\
    \    }\n    return res;\n}\n// \u5148\u982D\u306B 0 \u3092\u4ED8\u3051\u305F\u7D2F\
    \u7A4D\u548C\ntemplate <typename T>\nstd::vector<T> prefix_sums(const std::vector<T>&\
    \ a) {\n    std::vector<T> p(a.size() + 1, T{});\n    for (long long i = 0; i\
    \ < static_cast<long long>(a.size()); i++) p[i + 1] = p[i] + a[i];\n    return\
    \ p;\n}\ntemplate <typename T>\nlong long total_count(const std::vector<T>& a)\
    \ {\n    const long long n = a.size();\n    return n * (n + 1) / 2;\n}\n}  //\
    \ namespace internal_subarray_sum\n\n/**\n * @brief \u548C\u304C k \u4EE5\u4E0B\
    \u306E\u533A\u9593 [l, r) (l < r) \u306E\u500B\u6570\n * \u7D2F\u7A4D\u548C P\
    \ \u306B\u3064\u3044\u3066\u3001l < r \u304B\u3064 P[r] - P[l] <= k \u3068\u306A\
    \u308B\u7D44\u3092\u6570\u3048\u308B\u3002\u8981\u7D20\u304C\u3059\u3079\u3066\
    \ 0 \u4EE5\u4E0A\u306A\u3089\u5C3A\u53D6\u308A\u6CD5\u3067 O(n)\u3001\u305D\u3046\
    \u3067\u306A\u3051\u308C\u3070 O(n log n)\n */\ntemplate <typename T>\nlong long\
    \ subarray_sum_count_at_most(const std::vector<T>& a, T k) {\n    return internal_subarray_sum::count_pairs<false>(internal_subarray_sum::prefix_sums(a),\
    \ k);\n}\n\n/**\n * @brief \u548C\u304C k \u672A\u6E80\u306E\u533A\u9593 [l, r)\
    \ (l < r) \u306E\u500B\u6570\n */\ntemplate <typename T>\nlong long subarray_sum_count_less_than(const\
    \ std::vector<T>& a, T k) {\n    return internal_subarray_sum::count_pairs<true>(internal_subarray_sum::prefix_sums(a),\
    \ k);\n}\n\n/**\n * @brief \u548C\u304C k \u4EE5\u4E0A\u306E\u533A\u9593 [l, r)\
    \ (l < r) \u306E\u500B\u6570\n */\ntemplate <typename T>\nlong long subarray_sum_count_at_least(const\
    \ std::vector<T>& a, T k) {\n    return internal_subarray_sum::total_count(a)\
    \ - subarray_sum_count_less_than(a, k);\n}\n\n/**\n * @brief \u548C\u304C k \u3092\
    \u8D85\u3048\u308B\u533A\u9593 [l, r) (l < r) \u306E\u500B\u6570\n */\ntemplate\
    \ <typename T>\nlong long subarray_sum_count_greater_than(const std::vector<T>&\
    \ a, T k) {\n    return internal_subarray_sum::total_count(a) - subarray_sum_count_at_most(a,\
    \ k);\n}\n\n/**\n * @brief \u548C\u304C\u3061\u3087\u3046\u3069 k \u306E\u533A\
    \u9593 [l, r) (l < r) \u306E\u500B\u6570\n * (\u548C\u304C k \u4EE5\u4E0B\u306E\
    \u500B\u6570) - (\u548C\u304C k \u672A\u6E80\u306E\u500B\u6570) \u3067\u6C42\u3081\
    \u308B\u3002\u8981\u7D20\u304C\u3059\u3079\u3066 0 \u4EE5\u4E0A\u306A\u3089 O(n)\u3001\
    \u305D\u3046\u3067\u306A\u3051\u308C\u3070 O(n log n)\n * @note \u8981\u7D20\u306F\
    \u6574\u6570\u578B\u3067\u3042\u308B\u3053\u3068\n */\ntemplate <typename T>\n\
    long long subarray_sum_count(const std::vector<T>& a, T k) {\n    static_assert(std::is_integral_v<T>,\
    \ \"subarray_sum_count: T must be an integer type\");\n    const auto p = internal_subarray_sum::prefix_sums(a);\n\
    \    return internal_subarray_sum::count_pairs<false>(p, k) - internal_subarray_sum::count_pairs<true>(p,\
    \ k);\n}\n"
  dependsOn:
  - src/utility/two-pointers.hpp
  isVerificationFile: false
  path: src/utility/subarray-sum.hpp
  requiredBy: []
  timestamp: '2026-12-12 22:58:18+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/utility/subarray-sum.test.cpp
documentation_of: src/utility/subarray-sum.hpp
layout: document
title: "\u548C\u304C\u6761\u4EF6\u3092\u6E80\u305F\u3059\u533A\u9593\u306E\u500B\u6570"
---

列 `a` の区間 $[l, r)$ ($l < r$) のうち、和が指定した条件 (ちょうど・以下・未満・以上・超過) を満たすものの個数を数えます。

```cpp
std::vector<long long> a = {1, 2, 3, 2, 1, 4};
long long x = subarray_sum_count(a, 5LL);           // 3 ([2, 3]、[3, 2]、[1, 4])
long long y = subarray_sum_count_at_most(a, 3LL);   // 7
```

`k` は列の要素と同じ型で渡します (`long long` の列なら `5LL`)。累積和はその型で表せる範囲に収めてください。

## 関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `subarray_sum_count(a, k)` | 和がちょうど `k` の区間の個数。要素は整数型であること | 要素がすべて 0 以上なら $O(n)$、そうでなければ $O(n \log n)$ |
| `subarray_sum_count_at_most(a, k)` | 和が `k` 以下の区間の個数。要素は浮動小数点型でもよい | 要素がすべて 0 以上なら $O(n)$、そうでなければ $O(n \log n)$ |
| `subarray_sum_count_less_than(a, k)` | 和が `k` 未満の区間の個数。要素は浮動小数点型でもよい | 要素がすべて 0 以上なら $O(n)$、そうでなければ $O(n \log n)$ |
| `subarray_sum_count_at_least(a, k)` | 和が `k` 以上の区間の個数。要素は浮動小数点型でもよい | 要素がすべて 0 以上なら $O(n)$、そうでなければ $O(n \log n)$ |
| `subarray_sum_count_greater_than(a, k)` | 和が `k` を超える区間の個数。要素は浮動小数点型でもよい | 要素がすべて 0 以上なら $O(n)$、そうでなければ $O(n \log n)$ |

- 累積和 $P$ (先頭に 0 を付けたもの) について、$l < r$ かつ $P_r - P_l \le k$ など、指定した比較条件を満たす組を数えます。要素がすべて 0 以上なら $P$ は単調なので尺取り法で、そうでなければ [転倒数](inversion-number.hpp) と同じマージソートで数えます。
- ちょうど $k$ の個数は、($k$ 以下の個数) $-$ ($k$ 未満の個数) で求めます。
- $k$ 以上と $k$ を超える個数は、区間の総数 $n(n+1)/2$ からそれぞれ $k$ 未満と $k$ 以下の個数を引いて求めます。
- $n = 10^6$ で、要素が正なら 0.04 秒、負を含むなら 0.3 秒ほどです。

## 関連

- 和が最大の区間は [部分配列の和の最大値](../dp/maximum-subarray.hpp)
- 累積和は [vector の関数](../utility/vector_func.hpp) の `cumulative_sum`
- 尺取り法そのものは [尺取り法](../utility/two-pointers.hpp)
