---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/utility/traits.hpp
    title: "\u578B\u7279\u6027"
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/algebra/monoid.test.cpp
    title: test/unittest/algebra/monoid.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/priority_counter.test.cpp
    title: test/unittest/data_structures/priority_counter.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u4E0A\u4F4D K \u500B\u306E\u5024\u3068\u305D\u306E\u500B\u6570"
    links: []
  bundledCode: "#line 2 \"src/data_structures/priority_counter.hpp\"\n\n/**\n * @file\
    \ priority_counter.hpp\n * @brief \u4E0A\u4F4D K \u500B\u306E\u5024\u3068\u305D\
    \u306E\u500B\u6570\n */\n\n#include <array>\n#include <cassert>\n#include <cstddef>\n\
    #include <functional>\n#include <type_traits>\n#include <utility>\n\n#line 2 \"\
    src/utility/traits.hpp\"\n\n/**\n * @file traits.hpp\n * @brief \u578B\u7279\u6027\
    \n */\n\n#line 10 \"src/utility/traits.hpp\"\n#include <iterator>\n#include <set>\n\
    #line 14 \"src/utility/traits.hpp\"\n\n#if __cplusplus >= 202002L\n#include <concepts>\n\
    #include <ranges>\n#endif\n\nnamespace internal_traits {\nusing std::begin, std::end;\n\
    \n#if __cplusplus >= 202002L\ntemplate <class T>\n    struct is_range_impl : std::bool_constant\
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
    #line 16 \"src/data_structures/priority_counter.hpp\"\n\ntemplate <typename T,\
    \ std::size_t K = 1, class Compare = std::less<T>, ENABLE_IF_T(K >= 1)>\nstruct\
    \ PriorityCounter {\n    using key_type = T;\n    using mapped_type = long long;\n\
    \    using value_type = std::pair<key_type, mapped_type>;\n    inline constexpr\
    \ static std::size_t k = K;\n\n   private:\n    // C++17 \u306E constexpr \u30B3\
    \u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\u3067\u306F\u3059\u3079\u3066\u306E\u30E1\
    \u30F3\u30D0\u306E\u521D\u671F\u5316\u304C\u5FC5\u8981\u306A\u306E\u3067\u3001\
    \u5024\u521D\u671F\u5316\u3057\u3066\u304A\u304F\n    std::array<value_type, K>\
    \ data{};\n\n   public:\n    /** @brief \u4E0A\u4F4D\u304B\u3089 i \u756A\u76EE\
    \u306E\u5024\u3068\u500B\u6570\u3002size() <= i < K \u3067\u306F\u500B\u6570\u306F\
    \ 0 */\n    constexpr const value_type& operator[](long long i) const {\n    \
    \    assert(0 <= i && i < static_cast<long long>(K));\n        return data[i];\n\
    \    }\n\n    constexpr PriorityCounter() {}\n    explicit constexpr PriorityCounter(const\
    \ key_type& x) : PriorityCounter() {\n        data[0].first = x;\n        data[0].second\
    \ = 1;\n    }\n\n    constexpr long long size() const {\n        for (std::size_t\
    \ i = 0; i < k; i++) {\n            if (data[i].second == 0) {\n             \
    \   return static_cast<long long>(i);\n            }\n        }\n        return\
    \ k;\n    }\n\n    /** @brief \u4FDD\u6301\u3057\u3066\u3044\u308B\u4E0A\u4F4D\
    \ K \u7A2E\u985E\u306E\u500B\u6570\u306E\u7DCF\u548C O(K) */\n    constexpr mapped_type\
    \ total() const {\n        mapped_type result = 0;\n        for (const auto& entry\
    \ : data) result += entry.second;\n        return result;\n    }\n\n    constexpr\
    \ void inc(const key_type& x, const mapped_type& c = 1) {\n        assert(c >\
    \ 0);\n        bool f = false;\n        key_type pre_key{};\n        mapped_type\
    \ pre_mapped{};\n        for (std::size_t i = 0; i < k; i++) {\n            if\
    \ (f) {\n                // std::swap \u306F C++17 \u3067\u306F constexpr \u3067\
    \u306A\u3044\u306E\u3067\u624B\u3067\u5165\u308C\u66FF\u3048\u308B\n         \
    \       key_type tmp_key = data[i].first;\n                data[i].first = pre_key;\n\
    \                pre_key = tmp_key;\n                mapped_type tmp_mapped =\
    \ data[i].second;\n                data[i].second = pre_mapped;\n            \
    \    pre_mapped = tmp_mapped;\n                continue;\n            }\n    \
    \        if (data[i].second == 0) {\n                data[i].first = x;\n    \
    \            data[i].second += c;\n                return;\n            }\n  \
    \          if (Compare()(data[i].first, x)) {\n                pre_key = data[i].first;\n\
    \                pre_mapped = data[i].second;\n                data[i].first =\
    \ x;\n                data[i].second = c;\n                f = true;\n       \
    \     } else if (!Compare()(x, data[i].first)) {\n                data[i].second\
    \ += c;\n                return;\n            }\n        }\n    }\n\n    constexpr\
    \ PriorityCounter& operator+=(const PriorityCounter& o) {\n        for (std::size_t\
    \ i = 0; i < k; i++) {\n            if (o.data[i].second == 0) break;\n      \
    \      this->inc(o.data[i].first, o.data[i].second);\n        }\n        return\
    \ *this;\n    }\n    constexpr friend PriorityCounter operator+(const PriorityCounter&\
    \ a, const PriorityCounter& b) {\n        PriorityCounter res(a);\n        return\
    \ res += b;\n    }\n};\n\ntemplate <typename T, std::size_t K = 1>\nusing MaxCounter\
    \ = PriorityCounter<T, K>;\n\ntemplate <typename T, std::size_t K = 1>\nusing\
    \ MinCounter = PriorityCounter<T, K, std::greater<T>>;\n"
  code: "#pragma once\n\n/**\n * @file priority_counter.hpp\n * @brief \u4E0A\u4F4D\
    \ K \u500B\u306E\u5024\u3068\u305D\u306E\u500B\u6570\n */\n\n#include <array>\n\
    #include <cassert>\n#include <cstddef>\n#include <functional>\n#include <type_traits>\n\
    #include <utility>\n\n#include \"../utility/traits.hpp\"\n\ntemplate <typename\
    \ T, std::size_t K = 1, class Compare = std::less<T>, ENABLE_IF_T(K >= 1)>\nstruct\
    \ PriorityCounter {\n    using key_type = T;\n    using mapped_type = long long;\n\
    \    using value_type = std::pair<key_type, mapped_type>;\n    inline constexpr\
    \ static std::size_t k = K;\n\n   private:\n    // C++17 \u306E constexpr \u30B3\
    \u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\u3067\u306F\u3059\u3079\u3066\u306E\u30E1\
    \u30F3\u30D0\u306E\u521D\u671F\u5316\u304C\u5FC5\u8981\u306A\u306E\u3067\u3001\
    \u5024\u521D\u671F\u5316\u3057\u3066\u304A\u304F\n    std::array<value_type, K>\
    \ data{};\n\n   public:\n    /** @brief \u4E0A\u4F4D\u304B\u3089 i \u756A\u76EE\
    \u306E\u5024\u3068\u500B\u6570\u3002size() <= i < K \u3067\u306F\u500B\u6570\u306F\
    \ 0 */\n    constexpr const value_type& operator[](long long i) const {\n    \
    \    assert(0 <= i && i < static_cast<long long>(K));\n        return data[i];\n\
    \    }\n\n    constexpr PriorityCounter() {}\n    explicit constexpr PriorityCounter(const\
    \ key_type& x) : PriorityCounter() {\n        data[0].first = x;\n        data[0].second\
    \ = 1;\n    }\n\n    constexpr long long size() const {\n        for (std::size_t\
    \ i = 0; i < k; i++) {\n            if (data[i].second == 0) {\n             \
    \   return static_cast<long long>(i);\n            }\n        }\n        return\
    \ k;\n    }\n\n    /** @brief \u4FDD\u6301\u3057\u3066\u3044\u308B\u4E0A\u4F4D\
    \ K \u7A2E\u985E\u306E\u500B\u6570\u306E\u7DCF\u548C O(K) */\n    constexpr mapped_type\
    \ total() const {\n        mapped_type result = 0;\n        for (const auto& entry\
    \ : data) result += entry.second;\n        return result;\n    }\n\n    constexpr\
    \ void inc(const key_type& x, const mapped_type& c = 1) {\n        assert(c >\
    \ 0);\n        bool f = false;\n        key_type pre_key{};\n        mapped_type\
    \ pre_mapped{};\n        for (std::size_t i = 0; i < k; i++) {\n            if\
    \ (f) {\n                // std::swap \u306F C++17 \u3067\u306F constexpr \u3067\
    \u306A\u3044\u306E\u3067\u624B\u3067\u5165\u308C\u66FF\u3048\u308B\n         \
    \       key_type tmp_key = data[i].first;\n                data[i].first = pre_key;\n\
    \                pre_key = tmp_key;\n                mapped_type tmp_mapped =\
    \ data[i].second;\n                data[i].second = pre_mapped;\n            \
    \    pre_mapped = tmp_mapped;\n                continue;\n            }\n    \
    \        if (data[i].second == 0) {\n                data[i].first = x;\n    \
    \            data[i].second += c;\n                return;\n            }\n  \
    \          if (Compare()(data[i].first, x)) {\n                pre_key = data[i].first;\n\
    \                pre_mapped = data[i].second;\n                data[i].first =\
    \ x;\n                data[i].second = c;\n                f = true;\n       \
    \     } else if (!Compare()(x, data[i].first)) {\n                data[i].second\
    \ += c;\n                return;\n            }\n        }\n    }\n\n    constexpr\
    \ PriorityCounter& operator+=(const PriorityCounter& o) {\n        for (std::size_t\
    \ i = 0; i < k; i++) {\n            if (o.data[i].second == 0) break;\n      \
    \      this->inc(o.data[i].first, o.data[i].second);\n        }\n        return\
    \ *this;\n    }\n    constexpr friend PriorityCounter operator+(const PriorityCounter&\
    \ a, const PriorityCounter& b) {\n        PriorityCounter res(a);\n        return\
    \ res += b;\n    }\n};\n\ntemplate <typename T, std::size_t K = 1>\nusing MaxCounter\
    \ = PriorityCounter<T, K>;\n\ntemplate <typename T, std::size_t K = 1>\nusing\
    \ MinCounter = PriorityCounter<T, K, std::greater<T>>;\n"
  dependsOn:
  - src/utility/traits.hpp
  isVerificationFile: false
  path: src/data_structures/priority_counter.hpp
  requiredBy: []
  timestamp: '2026-11-15 09:59:26+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/algebra/monoid.test.cpp
  - test/unittest/data_structures/priority_counter.test.cpp
documentation_of: src/data_structures/priority_counter.hpp
layout: document
title: "\u4E0A\u4F4D K \u500B\u306E\u5024\u3068\u305D\u306E\u500B\u6570"
---

値を追加していき、大きい方から K 種類の値とそれぞれの個数だけを保持します。`+` で2つを合わせられるので、セグメント木に乗せて「区間の最大値とその個数」「区間で2番目に大きい値」などを求めるのに使えます。

すべての操作は `constexpr` で、C++17 の定数式の中でも使えます。キーの型 `T` はデフォルト構築できる必要があります。

```cpp
MaxCounter<int, 2> pc;                 // 大きい方から 2 種類
for (int x : {3, 5, 1, 5, 4}) pc.inc(x);
// pc[0] は {5, 2}、pc[1] は {4, 1}

MaxCounter<int> a(3), b(3);
auto c = a + b;                        // c[0] は {3, 2}
```

## 型

| 型 | 説明 |
|---|---|
| `PriorityCounter<T, K = 1, Compare = std::less<T>>` | `Compare` で大きい方から K 種類を保持 |
| `MaxCounter<T, K = 1>` | 大きい方から K 種類 |
| `MinCounter<T, K = 1>` | 小さい方から K 種類 |

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `PriorityCounter()` | 空 | $O(K)$ |
| `PriorityCounter(x)` | 値 `x` が 1 個 | $O(K)$ |
| `inc(x, c = 1)` | 値 `x` を `c` 個追加する (`c > 0`)。上位 K 種類に入らなければ捨てる | $O(K)$ |
| `a + b`、`a += b` | 合わせる | $O(K^2)$ |
| `operator[](i)` | 上位から `i` 番目の `{値, 個数}` を const 参照で返す。`0 <= i < K`。`i >= size()` では個数が 0 | $O(1)$ |
| `size()` | 保持している値の種類数 (K 以下) | $O(K)$ |
| `total()` | 保持している上位 K 種類の個数の総和。捨てた値の個数は含まない | $O(K)$ |

値は追加されるだけなので、上位 K 種類から外れた値が再び上位に入ることはありません。そのため、追加の順番によらず上位 K 種類とその個数は正しく求まります。`c` は正の値にしてください (個数を減らす使い方はできません)。

## 関連

- セグメント木に乗せて区間の上位 K 個を求めるなら [セグメント木](foldable-array.hpp)
- すべての値の個数を数えるなら [Counter](counter.hpp)
