---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/algebra/acted-monoid.hpp
    title: "\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9"
  - icon: ':heavy_check_mark:'
    path: src/algebra/monoid.hpp
    title: "\u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9"
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/algebra/acted-monoid-additional.test.cpp
    title: test/unittest/algebra/acted-monoid-additional.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/algebra/acted-monoid-linear-add-sum.test.cpp
    title: test/unittest/algebra/acted-monoid-linear-add-sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/sparse-lazy-foldable-array.test.cpp
    title: test/unittest/data_structures/sparse-lazy-foldable-array.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/range-affine-range-sum-large-array.test.cpp
    title: test/yosupo/data_structure/range-affine-range-sum-large-array.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u52D5\u7684\u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\
      \u6728"
    links: []
  bundledCode: "#line 2 \"src/data_structures/sparse-lazy-foldable-array.hpp\"\n\n\
    /**\n * @file sparse-lazy-foldable-array.hpp\n * @brief \u52D5\u7684\u9045\u5EF6\
    \u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n */\n\n#include <algorithm>\n\
    #include <cassert>\n#include <utility>\n#include <vector>\n\n#line 2 \"src/algebra/acted-monoid.hpp\"\
    \n\n/**\n * @file acted-monoid.hpp\n * @brief \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9\n *\n * \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9\u306F\u30E2\u30CE\u30A4\u30C9 (algebra/monoid.hpp) \u306E\u30E1\
    \u30F3\u30D0\u306B\u52A0\u3048\u3066\u6B21\u306E\u30E1\u30F3\u30D0\u3092\u6301\
    \u3064\u578B\u3068\u3057\u3066\u8868\u3059\n * - using F: \u4F5C\u7528\u7D20\u306E\
    \u578B\n * - S mapping(const F& f, const S& x): \u4F5C\u7528\u7D20\u306E\u9069\
    \u7528 f(x)\n *   \u533A\u9593\u306E\u60C5\u5831\u304C\u5FC5\u8981\u306A\u5834\
    \u5408\u306F mapping(f, x, sz) (sz \u306F\u533A\u9593\u306E\u9577\u3055) \u3084\
    \ mapping(f, x, l, r) (\u533A\u9593 [l, r)) \u3067\u3082\u3088\u3044\n *   sz,\
    \ l, r \u306F long long \u3067\u6E21\u3059 (\u52D5\u7684\u30BB\u30B0\u30E1\u30F3\
    \u30C8\u6728\u3067\u306F int \u306B\u53CE\u307E\u3089\u306A\u3044\u3053\u3068\u304C\
    \u3042\u308B)\n * - F composition(const F& f, const F& g): \u4F5C\u7528\u7D20\u306E\
    \u5408\u6210 f\u2218g (g\u3092\u9069\u7528\u3057\u305F\u5F8C\u306Bf\u3092\u9069\
    \u7528\u3059\u308B)\n * - F id(): \u6052\u7B49\u5199\u50CF\n * \u4F5C\u7528\u7D20\
    \u304C\u7FA4\u3092\u306A\u3059\u5834\u5408 (imos.hpp \u3067\u4F7F\u3046) \u306F\
    \n * - F inv(const F& f): \u9006\u4F5C\u7528\u7D20\n */\n\n#line 19 \"src/algebra/acted-monoid.hpp\"\
    \n#include <array>\n#line 21 \"src/algebra/acted-monoid.hpp\"\n#include <cstddef>\n\
    #include <limits>\n#include <numeric>\n#include <optional>\n#include <type_traits>\n\
    #line 27 \"src/algebra/acted-monoid.hpp\"\n\n#line 2 \"src/algebra/monoid.hpp\"\
    \n\n/**\n * @file monoid.hpp\n * @brief \u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9\
    \n *\n * \u30E2\u30CE\u30A4\u30C9\u306F\u6B21\u306E\u30E1\u30F3\u30D0\u3092\u6301\
    \u3064\u578B\u3068\u3057\u3066\u8868\u3059\n * - using S: \u8981\u7D20\u306E\u578B\
    \n * - S op(const S& a, const S& b): \u7A4D (\u7D50\u5408\u7684)\n * - S e():\
    \ \u5358\u4F4D\u5143\n * op, e \u306F static \u3067\u3082\u975E static \u3067\u3082\
    \u3088\u3044 (\u30C7\u30FC\u30BF\u69CB\u9020\u306F\u30E2\u30CE\u30A4\u30C9\u306E\
    \u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u3092\u4FDD\u6301\u3057\u3066\u547C\u3073\
    \u51FA\u3059)\n */\n\n#line 17 \"src/algebra/monoid.hpp\"\n#include <istream>\n\
    #line 21 \"src/algebra/monoid.hpp\"\n#include <ostream>\n#line 24 \"src/algebra/monoid.hpp\"\
    \n\n/**\n * @brief 1\u6B21\u95A2\u6570 f(x) = a * x + b\n *\n * monoid::Composite\
    \ \u306E\u8981\u7D20\u3084 acted_monoid::AffineSum \u306E\u4F5C\u7528\u7D20\u306B\
    \u4F7F\u3046\n * \u4F8B: Affine<mint> f{2, 3}; f(x) \u306F 2x + 3\u3002\u7701\u7565\
    \u3059\u308B\u3068\u6052\u7B49\u5199\u50CF {1, 0}\n */\ntemplate <typename T>\n\
    struct Affine {\n    T a = T(1);  //!< \u50BE\u304D\n    T b = T(0);  //!< \u5207\
    \u7247\n    constexpr T operator()(const T& x) const { return a * x + b; }\n \
    \   friend constexpr bool operator==(const Affine& f, const Affine& g) { return\
    \ f.a == g.a && f.b == g.b; }\n    friend constexpr bool operator!=(const Affine&\
    \ f, const Affine& g) { return !(f == g); }\n    template <class CharT, class\
    \ Traits>\n    friend std::basic_istream<CharT, Traits>& operator>>(std::basic_istream<CharT,\
    \ Traits>& is, Affine& f) {\n        return is >> f.a >> f.b;\n    }\n    template\
    \ <class CharT, class Traits>\n    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
    \ Traits>& os, const Affine& f) {\n        return os << f.a << CharT(' ') << f.b;\n\
    \    }\n};\n\n/**\n * @brief clamp \u3059\u308B\u95A2\u6570 f(x) = min(max(x,\
    \ lb), ub)\n *\n * monoid::ClampComposite \u306E\u8981\u7D20\u3084 acted_monoid::ClampMin\
    \ \u306A\u3069\u306E\u4F5C\u7528\u7D20\u306B\u4F7F\u3046\n * \u4F8B: Clamp<int>\
    \ f{0, 10}; f(x) \u306F x \u3092 [0, 10] \u306B\u53CE\u3081\u308B\u3002\u7701\u7565\
    \u3059\u308B\u3068\u6052\u7B49\u5199\u50CF {\u578B\u306E\u6700\u5C0F\u5024, \u578B\
    \u306E\u6700\u5927\u5024}\n * lb, ub \u306B {} (std::nullopt) \u3092\u6E21\u3059\
    \u3068\u4E0B\u9650\u30FB\u4E0A\u9650\u306A\u3057 (\u578B\u306E\u6700\u5C0F\u5024\
    \u30FB\u6700\u5927\u5024) \u306B\u306A\u308B\u3002\u4F8B: Clamp<int>{0, {}} \u306F\
    \ chmax 0\n * lb <= ub \u3067\u306A\u3051\u308C\u3070\u306A\u3089\u306A\u3044\n\
    \ */\ntemplate <typename T>\nstruct Clamp {\n    T lb;  //!< \u4E0B\u9650\n  \
    \  T ub;  //!< \u4E0A\u9650\n    /// @brief \u6052\u7B49\u5199\u50CF\n    constexpr\
    \ Clamp() : lb(std::numeric_limits<T>::lowest()), ub(std::numeric_limits<T>::max())\
    \ {}\n    /// @brief 1 \u3064\u306E\u5024\u304B\u3089\u306E\u6697\u9ED9\u306E\u5909\
    \u63DB\u3092\u9632\u3050\u305F\u3081\u3001lb \u3068 ub \u306F\u4E21\u65B9\u6E21\
    \u3059\n    constexpr Clamp(std::optional<T> _lb, std::optional<T> _ub)\n    \
    \    : lb(_lb ? *_lb : std::numeric_limits<T>::lowest()), ub(_ub ? *_ub : std::numeric_limits<T>::max())\
    \ {}\n    constexpr T operator()(const T& x) const { return std::min(std::max(x,\
    \ lb), ub); }\n    friend constexpr bool operator==(const Clamp& f, const Clamp&\
    \ g) { return f.lb == g.lb && f.ub == g.ub; }\n    friend constexpr bool operator!=(const\
    \ Clamp& f, const Clamp& g) { return !(f == g); }\n    template <class CharT,\
    \ class Traits>\n    friend std::basic_istream<CharT, Traits>& operator>>(std::basic_istream<CharT,\
    \ Traits>& is, Clamp& f) {\n        return is >> f.lb >> f.ub;\n    }\n    template\
    \ <class CharT, class Traits>\n    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
    \ Traits>& os, const Clamp& f) {\n        return os << f.lb << CharT(' ') << f.ub;\n\
    \    }\n};\n\n/**\n * @brief \u8DB3\u3057\u3066\u304B\u3089 clamp \u3059\u308B\
    \u95A2\u6570 f(x) = min(max(x + add, lb), ub)\n *\n * monoid::ClampAddComposite\
    \ \u306E\u8981\u7D20\u3084 acted_monoid::ClampAddMin\u3001beats_acted_monoid::ChminChmaxAddSum\
    \ \u306E\u4F5C\u7528\u7D20\u306B\u4F7F\u3046\n * \u4F8B: ClampAdd<long long> f{0,\
    \ 10, 3}; f(x) \u306F x + 3 \u3092 [0, 10] \u306B\u53CE\u3081\u308B\u3002\u7701\
    \u7565\u3059\u308B\u3068\u6052\u7B49\u5199\u50CF {\u578B\u306E\u6700\u5C0F\u5024\
    , \u578B\u306E\u6700\u5927\u5024, 0}\n * lb <= ub \u3067\u306A\u3051\u308C\u3070\
    \u306A\u3089\u306A\u3044\u3002lb \u304C\u578B\u306E\u6700\u5C0F\u5024\u3001ub\
    \ \u304C\u578B\u306E\u6700\u5927\u5024\u306E\u3068\u304D\u306F\u3001\u305D\u308C\
    \u305E\u308C\u4E0B\u9650\u30FB\u4E0A\u9650\u304C\u306A\u3044\u3053\u3068\u3092\
    \u8868\u3059\n * lb, ub \u306B {} (std::nullopt) \u3092\u6E21\u3059\u3068\u4E0B\
    \u9650\u30FB\u4E0A\u9650\u306A\u3057\u306B\u306A\u308B\u3002\u4F8B: ClampAdd<long\
    \ long>{{}, {}, 3} \u306F 3 \u3092\u8DB3\u3059\u3001{{}, 5} \u306F chmin 5\n */\n\
    template <typename T>\nstruct ClampAdd {\n    T lb;   //!< \u4E0B\u9650\n    T\
    \ ub;   //!< \u4E0A\u9650\n    T add;  //!< clamp \u306E\u524D\u306B\u8DB3\u3059\
    \u5024\n    /// @brief \u6052\u7B49\u5199\u50CF\n    constexpr ClampAdd() : lb(std::numeric_limits<T>::lowest()),\
    \ ub(std::numeric_limits<T>::max()), add(T(0)) {}\n    /// @brief 1 \u3064\u306E\
    \u5024\u304B\u3089\u306E\u6697\u9ED9\u306E\u5909\u63DB\u3092\u9632\u3050\u305F\
    \u3081\u3001lb \u3068 ub \u306F\u4E21\u65B9\u6E21\u3059\n    constexpr ClampAdd(std::optional<T>\
    \ _lb, std::optional<T> _ub, T _add = T(0))\n        : lb(_lb ? *_lb : std::numeric_limits<T>::lowest()),\
    \ ub(_ub ? *_ub : std::numeric_limits<T>::max()), add(_add) {}\n    constexpr\
    \ T operator()(const T& x) const { return std::min(std::max(x + add, lb), ub);\
    \ }\n    friend constexpr bool operator==(const ClampAdd& f, const ClampAdd& g)\
    \ { return f.lb == g.lb && f.ub == g.ub && f.add == g.add; }\n    friend constexpr\
    \ bool operator!=(const ClampAdd& f, const ClampAdd& g) { return !(f == g); }\n\
    \    template <class CharT, class Traits>\n    friend std::basic_istream<CharT,\
    \ Traits>& operator>>(std::basic_istream<CharT, Traits>& is, ClampAdd& f) {\n\
    \        return is >> f.lb >> f.ub >> f.add;\n    }\n    template <class CharT,\
    \ class Traits>\n    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
    \ Traits>& os, const ClampAdd& f) {\n        return os << f.lb << CharT(' ') <<\
    \ f.ub << CharT(' ') << f.add;\n    }\n};\n\nnamespace internal_monoid {\n// MinWith\u30FB\
    MaxWith \u306E\u5358\u4F4D\u5143\u306E\u4F4D\u7F6E\u3002U \u304C bool \u4EE5\u5916\
    \u306E\u6574\u6570\u578B\u306A\u3089 -1 (\u5B9F\u5728\u306E\u4F4D\u7F6E\u3068\u533A\
    \u5225\u3067\u304D\u308B)\u3001\u305D\u3046\u3067\u306A\u3051\u308C\u3070 U{}\n\
    template <typename U>\nconstexpr bool with_has_e_position = std::is_integral_v<U>\
    \ && !std::is_same_v<U, bool>;\ntemplate <typename U>\nconstexpr U with_e_position()\
    \ {\n    if constexpr (with_has_e_position<U>)\n        return static_cast<U>(-1);\n\
    \    else\n        return U{};\n}\n// U \u304C bool \u4EE5\u5916\u306E\u6574\u6570\
    \u578B\u3067\u3001\u4F4D\u7F6E\u304C -1 \u306A\u3089\u5358\u4F4D\u5143\ntemplate\
    \ <typename U>\nconstexpr bool with_is_e(const U& u) {\n    if constexpr (with_has_e_position<U>)\n\
    \        return u == static_cast<U>(-1);\n    else\n        return false;\n}\n\
    }  // namespace internal_monoid\n\nnamespace monoid {\n\n/**\n * @brief \u548C\
    \n */\ntemplate <typename T>\nstruct Sum {\n    using S = T;\n    static constexpr\
    \ S op(const S& a, const S& b) { return a + b; }\n    static constexpr S e() {\
    \ return S{}; }\n};\n\n/**\n * @brief \u7A4D\n */\ntemplate <typename T>\nstruct\
    \ Prod {\n    using S = T;\n    static constexpr S op(const S& a, const S& b)\
    \ { return a * b; }\n    static constexpr S e() { return S(1); }\n};\n\n/**\n\
    \ * @brief \u6700\u5927\u5024 \u5358\u4F4D\u5143\u306F\u578B\u306E\u6700\u5C0F\
    \u5024\n */\ntemplate <typename T>\nstruct Max {\n    using S = T;\n    static\
    \ constexpr S op(const S& a, const S& b) { return std::max(a, b); }\n    static\
    \ constexpr S e() { return std::numeric_limits<S>::lowest(); }\n};\n\n/**\n *\
    \ @brief \u6700\u5C0F\u5024 \u5358\u4F4D\u5143\u306F\u578B\u306E\u6700\u5927\u5024\
    \n */\ntemplate <typename T>\nstruct Min {\n    using S = T;\n    static constexpr\
    \ S op(const S& a, const S& b) { return std::min(a, b); }\n    static constexpr\
    \ S e() { return std::numeric_limits<S>::max(); }\n};\n\n/**\n * @brief \u6700\
    \u5C0F\u5024\u3068\u6700\u5927\u5024\u306E\u7D44 {min, max}\n */\ntemplate <typename\
    \ T = long long>\nstruct MinMax {\n    struct S {\n        T min, max;\n     \
    \   constexpr S() : min(std::numeric_limits<T>::max()), max(std::numeric_limits<T>::lowest())\
    \ {}\n        constexpr S(const T& x) : min(x), max(x) {}\n        constexpr S(const\
    \ T& min, const T& max) : min(min), max(max) {}\n        friend constexpr bool\
    \ operator==(const S& a, const S& b) { return a.min == b.min && a.max == b.max;\
    \ }\n        friend constexpr bool operator!=(const S& a, const S& b) { return\
    \ !(a == b); }\n    };\n    static constexpr S op(const S& a, const S& b) { return\
    \ {std::min(a.min, b.min), std::max(a.max, b.max)}; }\n    static constexpr S\
    \ e() { return S(); }\n};\n\n/**\n * @brief \u6392\u4ED6\u7684\u8AD6\u7406\u548C\
    \n */\ntemplate <typename T>\nstruct Xor {\n    using S = T;\n    static constexpr\
    \ S op(const S& a, const S& b) { return a ^ b; }\n    static constexpr S e() {\
    \ return S(0); }\n};\n\n/**\n * @brief \u8AD6\u7406\u7A4D\n */\ntemplate <typename\
    \ T>\nstruct And {\n    using S = T;\n    static constexpr S op(const S& a, const\
    \ S& b) { return a & b; }\n    static constexpr S e() { return ~S(0); }\n};\n\n\
    /**\n * @brief \u8AD6\u7406\u548C\n */\ntemplate <typename T>\nstruct Or {\n \
    \   using S = T;\n    static constexpr S op(const S& a, const S& b) { return a\
    \ | b; }\n    static constexpr S e() { return S(0); }\n};\n\n/**\n * @brief \u6700\
    \u5927\u516C\u7D04\u6570 \u5358\u4F4D\u5143\u306F0\n */\ntemplate <typename T>\n\
    struct Gcd {\n    static_assert(std::is_integral_v<T>);\n    using S = T;\n  \
    \  static constexpr S op(const S& a, const S& b) { return std::gcd(a, b); }\n\
    \    static constexpr S e() { return S(0); }\n};\n\n/**\n * @brief \u6700\u5C0F\
    \u516C\u500D\u6570 \u5358\u4F4D\u5143\u306F1\n */\ntemplate <typename T>\nstruct\
    \ Lcm {\n    static_assert(std::is_integral_v<T>);\n    using S = T;\n    static\
    \ constexpr S op(const S& a, const S& b) { return std::lcm(a, b); }\n    static\
    \ constexpr S e() { return S(1); }\n};\n\n/**\n * @brief {0, 1, ..., N-1} \u304B\
    \u3089\u81EA\u5206\u81EA\u8EAB\u3078\u306E\u5199\u50CF\u306E\u5408\u6210 (\u5909\
    \u63DB\u30E2\u30CE\u30A4\u30C9)\n *\n * \u8981\u7D20 f \u306F f[x] \u304C x \u306E\
    \u884C\u304D\u5148\u3092\u8868\u3059 std::array<int, N>\u3002\u5168\u5358\u5C04\
    \u3067\u306A\u304F\u3066\u3088\u3044\n * op(f, g) = f\u2218g (g \u3092\u5148\u306B\
    \u9069\u7528\u3059\u308B)\u3002\u533A\u9593 [l, r) \u306E\u7A4D\u306F f_l(...f_{r-1}(x))\
    \ \u3092\u8868\u3059\n * \u5DE6\u304B\u3089\u9806\u306B\u9069\u7528\u3057\u305F\
    \u3044\u5834\u5408\u306F monoid::Reverse<monoid::Mapping<N>> \u3092\u4F7F\u3046\
    \n * \u4F8B: FoldableArray<monoid::Mapping<3>> seg(n); seg.set(i, {0, 2, 1});\n\
    \ * swap(i, j) \u3067 i \u3068 j \u3092\u5165\u308C\u66FF\u3048\u308B\u5199\u50CF\
    \u3092\u4F5C\u308C\u308B\n *\n * @tparam N \u5199\u50CF\u306E\u5B9A\u7FA9\u57DF\
    \u30FB\u5024\u57DF\u306E\u5927\u304D\u3055\n */\ntemplate <std::size_t N>\nstruct\
    \ Mapping {\n    using S = std::array<int, N>;\n    static constexpr S op(const\
    \ S& f, const S& g) {\n        S h{};\n        for (std::size_t x = 0; x < N;\
    \ x++) h[x] = f[g[x]];\n        return h;\n    }\n    static constexpr S e() {\n\
    \        S h{};\n        for (std::size_t x = 0; x < N; x++) h[x] = static_cast<int>(x);\n\
    \        return h;\n    }\n    // i \u3068 j \u3092\u5165\u308C\u66FF\u3048\u3001\
    \u307B\u304B\u306F\u52D5\u304B\u3055\u306A\u3044\u5199\u50CF (\u4E92\u63DB)\n\
    \    static constexpr S swap(long long i, long long j) {\n        S h = e();\n\
    \        h[i] = static_cast<int>(j);\n        h[j] = static_cast<int>(i);\n  \
    \      return h;\n    }\n};\n\n/**\n * @brief 1\u6B21\u95A2\u6570 (Affine) \u306E\
    \u5408\u6210\n * op(f, g) = f\u2218g (g \u3092\u5148\u306B\u9069\u7528\u3059\u308B\
    )\n * \u533A\u9593 [l, r) \u306E\u7A4D\u306F f_l(...f_{r-1}(x)) \u3092\u8868\u3059\
    \n * \u5DE6\u304B\u3089\u9806\u306B\u9069\u7528\u3057\u305F\u3044 (f_{r-1}(...f_l(x))\
    \ \u3092\u6C42\u3081\u305F\u3044) \u5834\u5408\u306F monoid::Reverse<monoid::Composite<T>>\
    \ \u3092\u4F7F\u3046\n */\ntemplate <typename T>\nstruct Composite {\n    using\
    \ S = Affine<T>;\n    static constexpr S op(const S& f, const S& g) { return {f.a\
    \ * g.a, f.a * g.b + f.b}; }\n    static constexpr S e() { return {T(1), T(0)};\
    \ }\n};\n\n/**\n * @brief clamp \u3059\u308B\u95A2\u6570 (Clamp) \u306E\u5408\u6210\
    \n * op(f, g) = f\u2218g (g \u3092\u5148\u306B\u9069\u7528\u3059\u308B)\n * clamp(clamp(x,\
    \ a, b), c, d) = clamp(x, clamp(a, c, d), clamp(b, c, d)) \u306A\u306E\u3067\u3001\
    \u5408\u6210\u3082 Clamp \u306B\u306A\u308B\n */\ntemplate <typename T>\nstruct\
    \ ClampComposite {\n    using S = Clamp<T>;\n    static constexpr S op(const S&\
    \ f, const S& g) { return {f(g.lb), f(g.ub)}; }\n    static constexpr S e() {\
    \ return {}; }\n};\n\n/**\n * @brief \u8DB3\u3057\u3066\u304B\u3089 clamp \u3059\
    \u308B\u95A2\u6570 (ClampAdd) \u306E\u5408\u6210\n * op(f, g) = f\u2218g (g \u3092\
    \u5148\u306B\u9069\u7528\u3059\u308B)\n * f(g(x)) = clamp(x + g.add + f.add, f(g.lb),\
    \ f(g.ub)) \u306A\u306E\u3067\u3001\u5408\u6210\u3082 ClampAdd \u306B\u306A\u308B\
    \n * \u578B\u306E\u6700\u5C0F\u5024\u30FB\u6700\u5927\u5024\u306E lb\u30FBub \u306F\
    \u4E0B\u9650\u30FB\u4E0A\u9650\u306A\u3057\u3068\u3057\u3066\u6271\u3044\u3001\
    \u8DB3\u3057\u3066\u3082\u3042\u3075\u308C\u306A\u3044\u3088\u3046\u306B\u3059\
    \u308B\n */\ntemplate <typename T>\nstruct ClampAddComposite {\n    using S =\
    \ ClampAdd<T>;\n    static constexpr S op(const S& f, const S& g) {\n        T\
    \ lb = g.lb == std::numeric_limits<T>::lowest() ? f.lb : f(g.lb);\n        T ub\
    \ = g.ub == std::numeric_limits<T>::max() ? f.ub : f(g.ub);\n        return {lb,\
    \ ub, g.add + f.add};\n    }\n    static constexpr S e() { return {}; }\n};\n\n\
    /**\n * @brief \u62EC\u5F27\u5217 \u5BFE\u5FDC\u306E\u53D6\u308C\u3066\u3044\u306A\
    \u3044 ')' \u3068 '(' \u306E\u500B\u6570\n */\nstruct Parenthesis {\n    struct\
    \ S {\n        long long close;  // \u5BFE\u5FDC\u306E\u53D6\u308C\u3066\u3044\
    \u306A\u3044 ')' \u306E\u500B\u6570\n        long long open;   // \u5BFE\u5FDC\
    \u306E\u53D6\u308C\u3066\u3044\u306A\u3044 '(' \u306E\u500B\u6570\n        constexpr\
    \ S(char c = 0) : close(c == ')'), open(c == '(') {}\n        constexpr S(long\
    \ long close, long long open) : close(close), open(open) {}\n        /**\n   \
    \      * @brief \u6B63\u3057\u3044\u62EC\u5F27\u5217\u304B\n         */\n    \
    \    constexpr bool is_valid() const { return close == 0 && open == 0; }\n   \
    \ };\n    static constexpr S op(const S& a, const S& b) {\n        if (a.open\
    \ >= b.close) return S(a.close, a.open - b.close + b.open);\n        return S(a.close\
    \ + b.close - a.open, b.open);\n    }\n    static constexpr S e() { return S();\
    \ }\n};\n\n/**\n * @brief \u6700\u5C0F\u5024\u3068\u305D\u306E\u4F4D\u7F6E \u540C\
    \u3058\u5024\u306A\u3089\u5DE6\u5074\u3092\u512A\u5148\n * U \u304C\u6574\u6570\
    \u578B\u306A\u3089\u5358\u4F4D\u5143 (\u7A7A\u533A\u9593) \u306E\u4F4D\u7F6E\u306F\
    \ -1 \u3067\u3001\u5024\u304C\u578B\u306E\u6700\u5927\u5024\u306E\u8981\u7D20\u304C\
    \u3042\u3063\u3066\u3082\u5358\u4F4D\u5143\u3068\u3057\u3066\u50CD\u304F\n * U\
    \ \u304C\u6574\u6570\u578B\u3067\u306A\u3051\u308C\u3070\u5358\u4F4D\u5143\u306F\
    \ {\u578B\u306E\u6700\u5927\u5024, U{}} \u3067\u3001\u5024\u304C\u578B\u306E\u6700\
    \u5927\u5024\u306E\u8981\u7D20\u306F\u306A\u3044\u3053\u3068\n *\n * @tparam T\
    \ \u5024\u306E\u578B\n * @tparam U \u4F4D\u7F6E\u306A\u3069\u306E\u4ED8\u968F\u3059\
    \u308B\u5024\u306E\u578B (\u6574\u6570\u578B\u306A\u3089 -1 \u306F\u4F7F\u308F\
    \u306A\u3044\u3053\u3068)\n */\ntemplate <typename T, typename U = long long>\n\
    struct MinWith {\n    using S = std::pair<T, U>;\n    static constexpr S op(const\
    \ S& a, const S& b) {\n        if (internal_monoid::with_is_e(a.second)) return\
    \ b;\n        if (internal_monoid::with_is_e(b.second)) return a;\n        return\
    \ b.first < a.first ? b : a;\n    }\n    static constexpr S e() { return {std::numeric_limits<T>::max(),\
    \ internal_monoid::with_e_position<U>()}; }\n};\n\n/**\n * @brief \u6700\u5927\
    \u5024\u3068\u305D\u306E\u4F4D\u7F6E \u540C\u3058\u5024\u306A\u3089\u5DE6\u5074\
    \u3092\u512A\u5148\n * U \u304C\u6574\u6570\u578B\u306A\u3089\u5358\u4F4D\u5143\
    \ (\u7A7A\u533A\u9593) \u306E\u4F4D\u7F6E\u306F -1 \u3067\u3001\u5024\u304C\u578B\
    \u306E\u6700\u5C0F\u5024\u306E\u8981\u7D20\u304C\u3042\u3063\u3066\u3082\u5358\
    \u4F4D\u5143\u3068\u3057\u3066\u50CD\u304F\n * U \u304C\u6574\u6570\u578B\u3067\
    \u306A\u3051\u308C\u3070\u5358\u4F4D\u5143\u306F {\u578B\u306E\u6700\u5C0F\u5024\
    , U{}} \u3067\u3001\u5024\u304C\u578B\u306E\u6700\u5C0F\u5024\u306E\u8981\u7D20\
    \u306F\u306A\u3044\u3053\u3068\n *\n * @tparam T \u5024\u306E\u578B\n * @tparam\
    \ U \u4F4D\u7F6E\u306A\u3069\u306E\u4ED8\u968F\u3059\u308B\u5024\u306E\u578B (\u6574\
    \u6570\u578B\u306A\u3089 -1 \u306F\u4F7F\u308F\u306A\u3044\u3053\u3068)\n */\n\
    template <typename T, typename U = long long>\nstruct MaxWith {\n    using S =\
    \ std::pair<T, U>;\n    static constexpr S op(const S& a, const S& b) {\n    \
    \    if (internal_monoid::with_is_e(a.second)) return b;\n        if (internal_monoid::with_is_e(b.second))\
    \ return a;\n        return a.first < b.first ? b : a;\n    }\n    static constexpr\
    \ S e() { return {std::numeric_limits<T>::lowest(), internal_monoid::with_e_position<U>()};\
    \ }\n};\n\n/**\n * @brief \u6700\u5C0F\u5024\u3068\u305D\u306E\u500B\u6570\n *\n\
    \ * @tparam T \u5024\u306E\u578B\n * @tparam U \u500B\u6570\u306E\u578B\n */\n\
    template <typename T, typename U = long long>\nstruct MinCount {\n    using S\
    \ = std::pair<T, U>;\n    static constexpr S op(const S& a, const S& b) {\n  \
    \      if (a.first < b.first) return a;\n        if (b.first < a.first) return\
    \ b;\n        return {a.first, a.second + b.second};\n    }\n    static constexpr\
    \ S e() { return {std::numeric_limits<T>::max(), U(0)}; }\n};\n\n/**\n * @brief\
    \ \u6700\u5927\u5024\u3068\u305D\u306E\u500B\u6570\n *\n * @tparam T \u5024\u306E\
    \u578B\n * @tparam U \u500B\u6570\u306E\u578B\n */\ntemplate <typename T, typename\
    \ U = long long>\nstruct MaxCount {\n    using S = std::pair<T, U>;\n    static\
    \ constexpr S op(const S& a, const S& b) {\n        if (a.first < b.first) return\
    \ b;\n        if (b.first < a.first) return a;\n        return {a.first, a.second\
    \ + b.second};\n    }\n    static constexpr S e() { return {std::numeric_limits<T>::lowest(),\
    \ U(0)}; }\n};\n\n/**\n * @brief \u533A\u9593\u306E\u548C\u3068\u3001\u7A7A\u3092\
    \u542B\u3080 prefix \u306E\u548C\u306E\u6700\u5927\u5024\n * S(x) \u3067\u5024\
    \ x \u306E1\u8981\u7D20\u3092\u8868\u3059\u8981\u7D20\u3092\u4F5C\u308B\u3002\u5358\
    \u4F4D\u5143\u306F\u7A7A\u306E\u533A\u9593 {0, 0}\n */\ntemplate <typename T>\n\
    struct PrefixSumMax {\n    struct S {\n        T sum;  // \u533A\u9593\u306E\u548C\
    \n        T max;  // \u7A7A\u3092\u542B\u3080 prefix \u306E\u548C\u306E\u6700\u5927\
    \u5024 (0 \u4EE5\u4E0A)\n        constexpr S() : sum(0), max(0) {}\n        constexpr\
    \ S(const T& x) : sum(x), max(x < T(0) ? T(0) : x) {}\n        constexpr S(const\
    \ T& sum, const T& max) : sum(sum), max(max) {}\n        friend constexpr bool\
    \ operator==(const S& a, const S& b) { return a.sum == b.sum && a.max == b.max;\
    \ }\n        friend constexpr bool operator!=(const S& a, const S& b) { return\
    \ !(a == b); }\n    };\n    static constexpr S op(const S& a, const S& b) { return\
    \ S(a.sum + b.sum, std::max(a.max, a.sum + b.max)); }\n    static constexpr S\
    \ e() { return S(); }\n};\n\n/**\n * @brief \u533A\u9593\u306E\u548C\u3068\u3001\
    \u7A7A\u3092\u542B\u3080 prefix \u306E\u548C\u306E\u6700\u5C0F\u5024\n * S(x)\
    \ \u3067\u5024 x \u306E1\u8981\u7D20\u3092\u8868\u3059\u8981\u7D20\u3092\u4F5C\
    \u308B\u3002\u5358\u4F4D\u5143\u306F\u7A7A\u306E\u533A\u9593 {0, 0}\n */\ntemplate\
    \ <typename T>\nstruct PrefixSumMin {\n    struct S {\n        T sum;  // \u533A\
    \u9593\u306E\u548C\n        T min;  // \u7A7A\u3092\u542B\u3080 prefix \u306E\u548C\
    \u306E\u6700\u5C0F\u5024 (0 \u4EE5\u4E0B)\n        constexpr S() : sum(0), min(0)\
    \ {}\n        constexpr S(const T& x) : sum(x), min(T(0) < x ? T(0) : x) {}\n\
    \        constexpr S(const T& sum, const T& min) : sum(sum), min(min) {}\n   \
    \     friend constexpr bool operator==(const S& a, const S& b) { return a.sum\
    \ == b.sum && a.min == b.min; }\n        friend constexpr bool operator!=(const\
    \ S& a, const S& b) { return !(a == b); }\n    };\n    static constexpr S op(const\
    \ S& a, const S& b) { return S(a.sum + b.sum, std::min(a.min, a.sum + b.min));\
    \ }\n    static constexpr S e() { return S(); }\n};\n\n/**\n * @brief \u533A\u9593\
    \u306E\u548C\u3068\u3001\u7A7A\u3092\u542B\u3080 prefix \u306E\u548C\u306E\u6700\
    \u5C0F\u5024\u30FB\u6700\u5927\u5024\n * S(x) \u3067\u5024 x \u306E1\u8981\u7D20\
    \u3092\u8868\u3059\u8981\u7D20\u3092\u4F5C\u308B\u3002\u5358\u4F4D\u5143\u306F\
    \u7A7A\u306E\u533A\u9593 {0, 0, 0}\n */\ntemplate <typename T = long long>\nstruct\
    \ PrefixSumMinMax {\n    struct S {\n        T sum;  // \u533A\u9593\u306E\u548C\
    \n        T min;  // \u7A7A\u3092\u542B\u3080 prefix \u306E\u548C\u306E\u6700\u5C0F\
    \u5024 (0 \u4EE5\u4E0B)\n        T max;  // \u7A7A\u3092\u542B\u3080 prefix \u306E\
    \u548C\u306E\u6700\u5927\u5024 (0 \u4EE5\u4E0A)\n        constexpr S() : sum(0),\
    \ min(0), max(0) {}\n        constexpr S(const T& x) : sum(x), min(T(0) < x ?\
    \ T(0) : x), max(x < T(0) ? T(0) : x) {}\n        constexpr S(const T& sum, const\
    \ T& min, const T& max) : sum(sum), min(min), max(max) {}\n        friend constexpr\
    \ bool operator==(const S& a, const S& b) { return a.sum == b.sum && a.min ==\
    \ b.min && a.max == b.max; }\n        friend constexpr bool operator!=(const S&\
    \ a, const S& b) { return !(a == b); }\n    };\n    static constexpr S op(const\
    \ S& a, const S& b) {\n        return S(a.sum + b.sum, std::min(a.min, a.sum +\
    \ b.min), std::max(a.max, a.sum + b.max));\n    }\n    static constexpr S e()\
    \ { return S(); }\n};\n\n/**\n * @brief \u533A\u9593\u306E\u548C\u3068\u3001\u7A7A\
    \u3092\u542B\u3080 suffix \u306E\u548C\u306E\u6700\u5927\u5024\n * S(x) \u3067\
    \u5024 x \u306E1\u8981\u7D20\u3092\u8868\u3059\u8981\u7D20\u3092\u4F5C\u308B\u3002\
    \u5358\u4F4D\u5143\u306F\u7A7A\u306E\u533A\u9593 {0, 0}\n */\ntemplate <typename\
    \ T>\nstruct SuffixSumMax {\n    struct S {\n        T sum;  // \u533A\u9593\u306E\
    \u548C\n        T max;  // \u7A7A\u3092\u542B\u3080 suffix \u306E\u548C\u306E\u6700\
    \u5927\u5024 (0 \u4EE5\u4E0A)\n        constexpr S() : sum(0), max(0) {}\n   \
    \     constexpr S(const T& x) : sum(x), max(x < T(0) ? T(0) : x) {}\n        constexpr\
    \ S(const T& sum, const T& max) : sum(sum), max(max) {}\n        friend constexpr\
    \ bool operator==(const S& a, const S& b) { return a.sum == b.sum && a.max ==\
    \ b.max; }\n        friend constexpr bool operator!=(const S& a, const S& b) {\
    \ return !(a == b); }\n    };\n    static constexpr S op(const S& a, const S&\
    \ b) { return S(a.sum + b.sum, std::max(b.max, a.max + b.sum)); }\n    static\
    \ constexpr S e() { return S(); }\n};\n\n/**\n * @brief \u533A\u9593\u306E\u548C\
    \u3068\u3001\u7A7A\u3092\u542B\u3080 suffix \u306E\u548C\u306E\u6700\u5C0F\u5024\
    \n * S(x) \u3067\u5024 x \u306E1\u8981\u7D20\u3092\u8868\u3059\u8981\u7D20\u3092\
    \u4F5C\u308B\u3002\u5358\u4F4D\u5143\u306F\u7A7A\u306E\u533A\u9593 {0, 0}\n */\n\
    template <typename T>\nstruct SuffixSumMin {\n    struct S {\n        T sum; \
    \ // \u533A\u9593\u306E\u548C\n        T min;  // \u7A7A\u3092\u542B\u3080 suffix\
    \ \u306E\u548C\u306E\u6700\u5C0F\u5024 (0 \u4EE5\u4E0B)\n        constexpr S()\
    \ : sum(0), min(0) {}\n        constexpr S(const T& x) : sum(x), min(T(0) < x\
    \ ? T(0) : x) {}\n        constexpr S(const T& sum, const T& min) : sum(sum),\
    \ min(min) {}\n        friend constexpr bool operator==(const S& a, const S& b)\
    \ { return a.sum == b.sum && a.min == b.min; }\n        friend constexpr bool\
    \ operator!=(const S& a, const S& b) { return !(a == b); }\n    };\n    static\
    \ constexpr S op(const S& a, const S& b) { return S(a.sum + b.sum, std::min(b.min,\
    \ a.min + b.sum)); }\n    static constexpr S e() { return S(); }\n};\n\n/**\n\
    \ * @brief \u533A\u9593\u306E\u548C\u3001\u7A7A\u3092\u542B\u3080 prefix\u30FB\
    suffix \u306E\u548C\u306E\u6700\u5927\u5024\u3001\u7A7A\u3092\u542B\u3080\u90E8\
    \u5206\u914D\u5217\u306E\u548C\u306E\u6700\u5927\u5024\n * S(x) \u3067\u5024 x\
    \ \u306E1\u8981\u7D20\u3092\u8868\u3059\u8981\u7D20\u3092\u4F5C\u308B\u3002\u5358\
    \u4F4D\u5143\u306F\u7A7A\u306E\u533A\u9593 {0, 0, 0, 0}\n * \u9759\u7684\u306A\
    \u5217\u306B\u5BFE\u3057\u3066\u4E00\u5EA6\u3060\u3051\u6C42\u3081\u308B\u306A\
    \u3089 dp/maximum-subarray.hpp \u306E maximum_subarray\n */\ntemplate <typename\
    \ T>\nstruct MaxSubarraySum {\n    struct S {\n        T sum;     // \u533A\u9593\
    \u306E\u548C\n        T prefix;  // \u7A7A\u3092\u542B\u3080 prefix \u306E\u548C\
    \u306E\u6700\u5927\u5024 (0 \u4EE5\u4E0A)\n        T suffix;  // \u7A7A\u3092\u542B\
    \u3080 suffix \u306E\u548C\u306E\u6700\u5927\u5024 (0 \u4EE5\u4E0A)\n        T\
    \ best;    // \u7A7A\u3092\u542B\u3080\u90E8\u5206\u914D\u5217\u306E\u548C\u306E\
    \u6700\u5927\u5024 (0 \u4EE5\u4E0A)\n        constexpr S() : sum(0), prefix(0),\
    \ suffix(0), best(0) {}\n        constexpr S(const T& x) : sum(x), prefix(x <\
    \ T(0) ? T(0) : x), suffix(prefix), best(prefix) {}\n        constexpr S(const\
    \ T& sum, const T& prefix, const T& suffix, const T& best)\n            : sum(sum),\
    \ prefix(prefix), suffix(suffix), best(best) {}\n        friend constexpr bool\
    \ operator==(const S& a, const S& b) {\n            return a.sum == b.sum && a.prefix\
    \ == b.prefix && a.suffix == b.suffix && a.best == b.best;\n        }\n      \
    \  friend constexpr bool operator!=(const S& a, const S& b) { return !(a == b);\
    \ }\n    };\n    static constexpr S op(const S& a, const S& b) {\n        return\
    \ S(a.sum + b.sum, std::max(a.prefix, a.sum + b.prefix), std::max(b.suffix, a.suffix\
    \ + b.sum),\n                 std::max({a.best, b.best, a.suffix + b.prefix}));\n\
    \    }\n    static constexpr S e() { return S(); }\n};\n\n/**\n * @brief \u7A4D\
    \u306E\u9806\u5E8F\u3092\u9006\u306B\u3057\u305F\u30E2\u30CE\u30A4\u30C9 op(a,\
    \ b) = M::op(b, a)\n *\n * \u4F8B: FoldableArray<monoid::Reverse<monoid::Composite<mint>>>\
    \ seg(v); \u306E\u533A\u9593 [l, r) \u306E\u7A4D\u306F f_{r-1}(...f_l(x))\n *\n\
    \ * @tparam M \u3082\u3068\u306E\u30E2\u30CE\u30A4\u30C9\n */\ntemplate <typename\
    \ M>\nstruct Reverse {\n    using S = typename M::S;\n    M m;\n    constexpr\
    \ Reverse() : m() {}\n    constexpr explicit Reverse(M m) : m(std::move(m)) {}\n\
    \    constexpr S op(const S& a, const S& b) const { return m.op(b, a); }\n   \
    \ constexpr S e() const { return m.e(); }\n};\n\n}  // namespace monoid\n\n/**\n\
    \ * @brief \u95A2\u6570\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u3068\u5358\u4F4D\u5143\
    \u304B\u3089\u5B9F\u884C\u6642\u306B\u4F5C\u308B\u30E2\u30CE\u30A4\u30C9\n * \u30E9\
    \u30E0\u30C0\u5F0F\u3092\u4F7F\u3048\u308B\n *\n * \u4F8B: FoldableArray seg(v,\
    \ Monoid([](int a, int b) { return std::max(a, b); }, -1));\n *\n * @tparam T\
    \ \u8981\u7D20\u306E\u578B\n * @tparam Op \u7A4D\u306E\u95A2\u6570\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\u306E\u578B\n */\ntemplate <typename T, typename Op>\n\
    struct Monoid {\n    using S = T;\n    Op op_object;\n    S identity;\n    Monoid()\
    \ = default;\n    constexpr Monoid(Op op, const S& e) : op_object(std::move(op)),\
    \ identity(e) {}\n    constexpr S op(const S& a, const S& b) const { return op_object(a,\
    \ b); }\n    constexpr S e() const { return identity; }\n};\ntemplate <typename\
    \ Op, typename T>\nMonoid(Op, T) -> Monoid<T, Op>;\n#line 29 \"src/algebra/acted-monoid.hpp\"\
    \n\n#if __cplusplus < 202002L\nnamespace internal_acted_monoid {\ntemplate <typename\
    \ A, typename = void>\nstruct has_mapping_lr : std::false_type {};\ntemplate <typename\
    \ A>\nstruct has_mapping_lr<A, std::void_t<decltype(std::declval<const A&>().mapping(std::declval<const\
    \ typename A::F&>(), std::declval<const typename A::S&>(), 0, 0))>> : std::true_type\
    \ {};\ntemplate <typename A, typename = void>\nstruct has_mapping_sz : std::false_type\
    \ {};\ntemplate <typename A>\nstruct has_mapping_sz<A, std::void_t<decltype(std::declval<const\
    \ A&>().mapping(std::declval<const typename A::F&>(), std::declval<const typename\
    \ A::S&>(), 0))>> : std::true_type {};\n}  // namespace internal_acted_monoid\n\
    #endif\n\nnamespace acted_monoid {\n\n/**\n * @brief \u533A\u9593 [l, r) \u3092\
    \u8868\u3059\u8981\u7D20\u306B\u4F5C\u7528\u7D20\u3092\u9069\u7528\u3059\u308B\
    \n * mapping \u306E\u5F15\u6570\u306E\u5F62\u306E\u9055\u3044\u3092\u5438\u53CE\
    \u3059\u308B\n */\ntemplate <typename A>\nconstexpr auto apply_mapping(const A&\
    \ a, const typename A::F& f, const typename A::S& x, long long l, long long r)\
    \ {\n#if __cplusplus >= 202002L\n    if constexpr (requires { a.mapping(f, x,\
    \ l, r); }) {\n#else\n    if constexpr (internal_acted_monoid::has_mapping_lr<A>::value)\
    \ {\n#endif\n        return a.mapping(f, x, l, r);\n#if __cplusplus >= 202002L\n\
    \    } else if constexpr (requires { a.mapping(f, x, r - l); }) {\n#else\n   \
    \ } else if constexpr (internal_acted_monoid::has_mapping_sz<A>::value) {\n#endif\n\
    \        return a.mapping(f, x, r - l);\n    } else {\n        return a.mapping(f,\
    \ x);\n    }\n}\n\n/**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u548C\
    \n */\ntemplate <typename T>\nstruct AddSum : monoid::Sum<T> {\n    using S =\
    \ T;\n    using F = T;\n    static constexpr S mapping(const F& f, const S& x,\
    \ long long sz) { return x + f * S(sz); }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return f + g; }\n    static constexpr F id() { return F(0);\
    \ }\n    static constexpr F inv(const F& f) { return -f; }\n};\n\n/**\n * @brief\
    \ \u533A\u9593\u306E\u4F4D\u7F6E i \u306B constant + slope * i \u3092\u52A0\u7B97\
    \u3001\u533A\u9593\u548C\n * arithmetic_progression(l, first, step) \u3067\u5DE6\
    \u7AEF l \u306E\u521D\u9805 first\u3001\u516C\u5DEE step \u3092\u6307\u5B9A\u3059\
    \u308B\n */\ntemplate <typename T = long long>\nstruct LinearAddSum : monoid::Sum<T>\
    \ {\n    using S = T;\n    struct F {\n        T constant = T(0), slope = T(0);\n\
    \    };\n    static constexpr F arithmetic_progression(long long l, const T& first,\
    \ const T& step) {\n        assert(l >= 0);\n        return {first - step * T(l),\
    \ step};\n    }\n    static constexpr S mapping(const F& f, const S& x, long long\
    \ l, long long r) {\n        assert(0 <= l && l <= r);\n        const long long\
    \ n = r - l;\n        if (n == 0) return x;\n        // sum i = l*n + n*(n-1)/2\u3002\
    \u6574\u6570\u5074\u3067 2 \u3067\u5272\u308A\u3001\u548C\u30FB\u7A4D\u306F T\
    \ \u3067\u8A08\u7B97\u3059\u308B\u3002\n        const T offset = n % 2 == 0 ?\
    \ T(n / 2) * T(n - 1) : T(n) * T((n - 1) / 2);\n        return x + f.constant\
    \ * T(n) + f.slope * (T(l) * T(n) + offset);\n    }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return {f.constant + g.constant, f.slope + g.slope}; }\n\
    \    static constexpr F id() { return F(); }\n    static constexpr F inv(const\
    \ F& f) { return {-f.constant, -f.slope}; }\n};\n\n/**\n * @brief \u533A\u9593\
    \u4E57\u7B97\u3001\u533A\u9593\u548C\n */\ntemplate <typename T>\nstruct MulSum\
    \ : monoid::Sum<T> {\n    using S = T;\n    using F = T;\n    static constexpr\
    \ S mapping(const F& f, const S& x) { return f * x; }\n    static constexpr F\
    \ composition(const F& f, const F& g) { return f * g; }\n    static constexpr\
    \ F id() { return F(1); }\n    static constexpr F inv(const F& f) { return F(1)\
    \ / f; }\n};\n\n/**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\
    \u5C0F\u5024\n */\ntemplate <typename T>\nstruct AddMin : monoid::Min<T> {\n \
    \   using S = T;\n    using F = T;\n    static constexpr S mapping(const F& f,\
    \ const S& x) { return x + f; }\n    static constexpr F composition(const F& f,\
    \ const F& g) { return f + g; }\n    static constexpr F id() { return F(0); }\n\
    };\n\n/**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\u5927\u5024\
    \n */\ntemplate <typename T>\nstruct AddMax : monoid::Max<T> {\n    using S =\
    \ T;\n    using F = T;\n    static constexpr S mapping(const F& f, const S& x)\
    \ { return x + f; }\n    static constexpr F composition(const F& f, const F& g)\
    \ { return f + g; }\n    static constexpr F id() { return F(0); }\n};\n\n/**\n\
    \ * @brief \u533A\u9593\u4EE3\u5165\u3001\u533A\u9593\u548C\n */\ntemplate <typename\
    \ T>\nstruct UpdateSum : monoid::Sum<T> {\n    using S = T;\n    using F = std::optional<T>;\n\
    \    static constexpr S mapping(const F& f, const S& x, long long sz) { return\
    \ f ? *f * S(sz) : x; }\n    static constexpr F composition(const F& f, const\
    \ F& g) { return f ? f : g; }\n    static constexpr F id() { return std::nullopt;\
    \ }\n};\n\n/**\n * @brief \u533A\u9593\u4EE3\u5165\u3001\u533A\u9593\u6700\u5C0F\
    \u5024\n */\ntemplate <typename T>\nstruct UpdateMin : monoid::Min<T> {\n    using\
    \ S = T;\n    using F = std::optional<T>;\n    static constexpr S mapping(const\
    \ F& f, const S& x) { return f ? *f : x; }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return f ? f : g; }\n    static constexpr F id() { return\
    \ std::nullopt; }\n};\n\n/**\n * @brief \u533A\u9593\u4EE3\u5165\u3001\u533A\u9593\
    \u6700\u5927\u5024\n */\ntemplate <typename T>\nstruct UpdateMax : monoid::Max<T>\
    \ {\n    using S = T;\n    using F = std::optional<T>;\n    static constexpr S\
    \ mapping(const F& f, const S& x) { return f ? *f : x; }\n    static constexpr\
    \ F composition(const F& f, const F& g) { return f ? f : g; }\n    static constexpr\
    \ F id() { return std::nullopt; }\n};\n\n/**\n * @brief \u533A\u9593chmin\u3001\
    \u533A\u9593\u6700\u5C0F\u5024\n */\ntemplate <typename T>\nstruct ChminMin :\
    \ monoid::Min<T> {\n    using S = T;\n    using F = T;\n    static constexpr S\
    \ mapping(const F& f, const S& x) { return std::min(f, x); }\n    static constexpr\
    \ F composition(const F& f, const F& g) { return std::min(f, g); }\n    static\
    \ constexpr F id() { return std::numeric_limits<F>::max(); }\n};\n\n/**\n * @brief\
    \ \u533A\u9593chmax\u3001\u533A\u9593\u6700\u5927\u5024\n */\ntemplate <typename\
    \ T>\nstruct ChmaxMax : monoid::Max<T> {\n    using S = T;\n    using F = T;\n\
    \    static constexpr S mapping(const F& f, const S& x) { return std::max(f, x);\
    \ }\n    static constexpr F composition(const F& f, const F& g) { return std::max(f,\
    \ g); }\n    static constexpr F id() { return std::numeric_limits<F>::lowest();\
    \ }\n};\n\n/**\n * @brief \u533A\u9593 clamp x <- min(max(x, lb), ub) (Clamp)\u3001\
    \u533A\u9593\u6700\u5C0F\u5024\n * clamp \u306F\u5358\u8ABF\u975E\u6E1B\u5C11\u306A\
    \u306E\u3067\u3001\u6700\u5C0F\u5024\u306B\u9069\u7528\u3059\u308C\u3070\u3088\
    \u3044\n */\ntemplate <typename T>\nstruct ClampMin : monoid::Min<T> {\n    using\
    \ S = T;\n    using F = Clamp<T>;\n    static constexpr S mapping(const F& f,\
    \ const S& x) { return f(x); }\n    static constexpr F composition(const F& f,\
    \ const F& g) { return monoid::ClampComposite<T>::op(f, g); }\n    static constexpr\
    \ F id() { return {}; }\n};\n\n/**\n * @brief \u533A\u9593 clamp x <- min(max(x,\
    \ lb), ub) (Clamp)\u3001\u533A\u9593\u6700\u5927\u5024\n */\ntemplate <typename\
    \ T>\nstruct ClampMax : monoid::Max<T> {\n    using S = T;\n    using F = Clamp<T>;\n\
    \    static constexpr S mapping(const F& f, const S& x) { return f(x); }\n   \
    \ static constexpr F composition(const F& f, const F& g) { return monoid::ClampComposite<T>::op(f,\
    \ g); }\n    static constexpr F id() { return {}; }\n};\n\n/**\n * @brief \u533A\
    \u9593 clamp x <- min(max(x, lb), ub) (Clamp)\u3001\u533A\u9593\u6700\u5C0F\u5024\
    \u3068\u6700\u5927\u5024\u306E\u7D44 {min, max} (monoid::MinMax)\n */\ntemplate\
    \ <typename T>\nstruct ClampMinMax : monoid::MinMax<T> {\n    using S = typename\
    \ monoid::MinMax<T>::S;\n    using F = Clamp<T>;\n    static constexpr S mapping(const\
    \ F& f, const S& x) {\n        if (x.min > x.max) return x;\n        return {f(x.min),\
    \ f(x.max)};\n    }\n    static constexpr F composition(const F& f, const F& g)\
    \ { return monoid::ClampComposite<T>::op(f, g); }\n    static constexpr F id()\
    \ { return {}; }\n};\n\n/**\n * @brief \u533A\u9593 \u52A0\u7B97\u3068 clamp x\
    \ <- min(max(x + add, lb), ub) (ClampAdd)\u3001\u533A\u9593\u6700\u5C0F\u5024\n\
    \ * \u533A\u9593\u52A0\u7B97\u30FBchmin\u30FBchmax\u30FB\u4EE3\u5165\u3092\u307E\
    \u3068\u3081\u3066\u6271\u3048\u308B\u3002\u5358\u8ABF\u975E\u6E1B\u5C11\u306A\
    \u306E\u3067\u3001\u6700\u5C0F\u5024\u306B\u9069\u7528\u3059\u308C\u3070\u3088\
    \u3044\n */\ntemplate <typename T>\nstruct ClampAddMin : monoid::Min<T> {\n  \
    \  using S = T;\n    using F = ClampAdd<T>;\n    static constexpr S mapping(const\
    \ F& f, const S& x) { return f(x); }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return monoid::ClampAddComposite<T>::op(f, g); }\n    static\
    \ constexpr F id() { return {}; }\n};\n\n/**\n * @brief \u533A\u9593 \u52A0\u7B97\
    \u3068 clamp x <- min(max(x + add, lb), ub) (ClampAdd)\u3001\u533A\u9593\u6700\
    \u5927\u5024\n */\ntemplate <typename T>\nstruct ClampAddMax : monoid::Max<T>\
    \ {\n    using S = T;\n    using F = ClampAdd<T>;\n    static constexpr S mapping(const\
    \ F& f, const S& x) { return f(x); }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return monoid::ClampAddComposite<T>::op(f, g); }\n    static\
    \ constexpr F id() { return {}; }\n};\n\n/**\n * @brief \u533A\u9593 \u52A0\u7B97\
    \u3068 clamp x <- min(max(x + add, lb), ub) (ClampAdd)\u3001\u533A\u9593\u6700\
    \u5C0F\u5024\u3068\u6700\u5927\u5024\u306E\u7D44 {min, max} (monoid::MinMax)\n\
    \ */\ntemplate <typename T>\nstruct ClampAddMinMax : monoid::MinMax<T> {\n   \
    \ using S = typename monoid::MinMax<T>::S;\n    using F = ClampAdd<T>;\n    static\
    \ constexpr S mapping(const F& f, const S& x) {\n        if (x.min > x.max) return\
    \ x;\n        return {f(x.min), f(x.max)};\n    }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return monoid::ClampAddComposite<T>::op(f, g); }\n    static\
    \ constexpr F id() { return {}; }\n};\n\n/**\n * @brief \u533A\u9593\u30A2\u30D5\
    \u30A3\u30F3\u5909\u63DB x <- a * x + b (Affine)\u3001\u533A\u9593\u548C\n */\n\
    template <typename T>\nstruct AffineSum : monoid::Sum<T> {\n    using S = T;\n\
    \    using F = Affine<T>;\n    static constexpr S mapping(const F& f, const S&\
    \ x, long long sz) { return f.a * x + f.b * S(sz); }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return {f.a * g.a, f.a * g.b + f.b}; }\n    static constexpr\
    \ F id() { return {T(1), T(0)}; }\n};\n\n/**\n * @brief \u533A\u9593\u4EE3\u5165\
    \u30011\u6B21\u95A2\u6570\u306E\u5408\u6210 (monoid::Composite)\n */\ntemplate\
    \ <typename T>\nstruct UpdateComposite : monoid::Composite<T> {\n    using S =\
    \ Affine<T>;\n    using F = std::optional<S>;\n    static constexpr S mapping(const\
    \ F& f, const S& x, long long sz) {\n        if (!f) return x;\n        // f \u3092\
    \ sz \u56DE\u5408\u6210\u3059\u308B\n        S ret = monoid::Composite<T>::e(),\
    \ p = *f;\n        for (; sz > 0; sz >>= 1) {\n            if (sz & 1) ret = monoid::Composite<T>::op(ret,\
    \ p);\n            p = monoid::Composite<T>::op(p, p);\n        }\n        return\
    \ ret;\n    }\n    static constexpr F composition(const F& f, const F& g) { return\
    \ f ? f : g; }\n    static constexpr F id() { return std::nullopt; }\n};\n\n/**\n\
    \ * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\u5C0F\u5024\u3068\u305D\
    \u306E\u4F4D\u7F6E (monoid::MinWith)\n */\ntemplate <typename T, typename U =\
    \ long long>\nstruct AddMinWith : monoid::MinWith<T, U> {\n    using S = std::pair<T,\
    \ U>;\n    using F = T;\n    // \u5358\u4F4D\u5143 (\u4F4D\u7F6E\u304C -1) \u306F\
    \u5358\u4F4D\u5143\u306E\u307E\u307E (\u578B\u306E\u6700\u5927\u5024\u30FB\u6700\
    \u5C0F\u5024\u306B\u8DB3\u3057\u3066\u3042\u3075\u308C\u306A\u3044\u3088\u3046\
    \u306B)\n    static constexpr S mapping(const F& f, const S& x) {\n        if\
    \ (internal_monoid::with_is_e(x.second)) return x;\n        return {x.first +\
    \ f, x.second};\n    }\n    static constexpr F composition(const F& f, const F&\
    \ g) { return f + g; }\n    static constexpr F id() { return F(0); }\n};\n\n/**\n\
    \ * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\u5927\u5024\u3068\u305D\
    \u306E\u4F4D\u7F6E (monoid::MaxWith)\n */\ntemplate <typename T, typename U =\
    \ long long>\nstruct AddMaxWith : monoid::MaxWith<T, U> {\n    using S = std::pair<T,\
    \ U>;\n    using F = T;\n    // \u5358\u4F4D\u5143 (\u4F4D\u7F6E\u304C -1) \u306F\
    \u5358\u4F4D\u5143\u306E\u307E\u307E (\u578B\u306E\u6700\u5927\u5024\u30FB\u6700\
    \u5C0F\u5024\u306B\u8DB3\u3057\u3066\u3042\u3075\u308C\u306A\u3044\u3088\u3046\
    \u306B)\n    static constexpr S mapping(const F& f, const S& x) {\n        if\
    \ (internal_monoid::with_is_e(x.second)) return x;\n        return {x.first +\
    \ f, x.second};\n    }\n    static constexpr F composition(const F& f, const F&\
    \ g) { return f + g; }\n    static constexpr F id() { return F(0); }\n};\n\n/**\n\
    \ * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\u5C0F\u5024\u3068\u305D\
    \u306E\u500B\u6570 (monoid::MinCount)\n */\ntemplate <typename T, typename U =\
    \ long long>\nstruct AddMinCount : monoid::MinCount<T, U> {\n    using S = std::pair<T,\
    \ U>;\n    using F = T;\n    static constexpr S mapping(const F& f, const S& x)\
    \ { return {x.first + f, x.second}; }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return f + g; }\n    static constexpr F id() { return F(0);\
    \ }\n};\n\n/**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\u5927\
    \u5024\u3068\u305D\u306E\u500B\u6570 (monoid::MaxCount)\n */\ntemplate <typename\
    \ T, typename U = long long>\nstruct AddMaxCount : monoid::MaxCount<T, U> {\n\
    \    using S = std::pair<T, U>;\n    using F = T;\n    static constexpr S mapping(const\
    \ F& f, const S& x) { return {x.first + f, x.second}; }\n    static constexpr\
    \ F composition(const F& f, const F& g) { return f + g; }\n    static constexpr\
    \ F id() { return F(0); }\n};\n\n/**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\
    \u533A\u9593\u306E0\u4E57\u548C\u304B\u3089K\u4E57\u548C\n *\n * S(x) \u3067\u5024\
    \ x \u306E1\u8981\u7D20\u3092\u8868\u3059\u8981\u7D20\u3092\u4F5C\u308B\u3002\
    S::operator[](i) \u3067 i \u4E57\u548C\u3092\u53D6\u5F97\u3059\u308B\n */\ntemplate\
    \ <typename T, int K>\nstruct AddPowerSum {\n    struct S {\n        std::array<T,\
    \ K + 1> val;\n        constexpr S() : val{} {}\n        constexpr S(const T&\
    \ x) : val{} {\n            val[0] = T(1);\n            for (int i = 1; i <= K;\
    \ i++) val[i] = val[i - 1] * x;\n        }\n        constexpr const T& operator[](long\
    \ long i) const { return val[i]; }\n    };\n    using F = T;\n    static constexpr\
    \ S op(const S& a, const S& b) {\n        S ret;\n        for (int i = 0; i <=\
    \ K; i++) ret.val[i] = a.val[i] + b.val[i];\n        return ret;\n    }\n    static\
    \ constexpr S e() { return S(); }\n    static S mapping(const F& f, const S& x)\
    \ {\n        // sum (x+f)^i = sum_j binom(i, j) f^j x^(i-j)\n        static const\
    \ auto binom = [] {\n            std::array<std::array<T, K + 1>, K + 1> c{};\n\
    \            for (int i = 0; i <= K; i++) {\n                c[i][0] = c[i][i]\
    \ = T(1);\n                for (int j = 1; j < i; j++) c[i][j] = c[i - 1][j -\
    \ 1] + c[i - 1][j];\n            }\n            return c;\n        }();\n    \
    \    std::array<T, K + 1> pw{};\n        pw[0] = T(1);\n        for (int i = 1;\
    \ i <= K; i++) pw[i] = pw[i - 1] * f;\n        S ret;\n        for (int i = 0;\
    \ i <= K; i++) {\n            for (int j = 0; j <= i; j++) ret.val[i] += binom[i][j]\
    \ * pw[j] * x.val[i - j];\n        }\n        return ret;\n    }\n    static constexpr\
    \ F composition(const F& f, const F& g) { return f + g; }\n    static constexpr\
    \ F id() { return F(0); }\n};\n\n/** @brief \u533A\u9593\u30A2\u30D5\u30A3\u30F3\
    \u5909\u63DB\u3001\u533A\u9593\u6700\u5C0F\u5024\u30FB\u6700\u5927\u5024 (\u8CA0\
    \u306E\u500D\u7387\u3082\u8A31\u3059) */\ntemplate <typename T = long long>\n\
    struct AffineMinMax : monoid::MinMax<T> {\n    using S = typename monoid::MinMax<T>::S;\n\
    \    using F = Affine<T>;\n    static constexpr S mapping(const F& f, const S&\
    \ x) {\n        if (x.min > x.max) return x;\n        if (f.a < T(0)) return {f(x.max),\
    \ f(x.min)};\n        return {f(x.min), f(x.max)};\n    }\n    static constexpr\
    \ F composition(const F& f, const F& g) { return monoid::Composite<T>::op(f, g);\
    \ }\n    static constexpr F id() { return F(); }\n};\n\n/** @brief \u533A\u9593\
    \u30A2\u30D5\u30A3\u30F3\u5909\u63DB\u3001\u533A\u9593\u306E 0 \u4E57\u548C\u304B\
    \u3089 K \u4E57\u548C */\ntemplate <typename T = long long, long long K = 2>\n\
    struct AffinePowerSum : AddPowerSum<T, K> {\n    static_assert(K >= 0);\n    using\
    \ S = typename AddPowerSum<T, K>::S;\n    using F = Affine<T>;\n    static S mapping(const\
    \ F& f, const S& x) {\n        std::array<T, K + 1> pa{}, pb{}, binom{};\n   \
    \     pa[0] = pb[0] = binom[0] = T(1);\n        for (long long i = 1; i <= K;\
    \ ++i) {\n            pa[i] = pa[i - 1] * f.a;\n            pb[i] = pb[i - 1]\
    \ * f.b;\n        }\n        S res;\n        for (long long i = 0; i <= K; ++i)\
    \ {\n            for (long long j = 0; j <= i; ++j) res.val[i] += binom[j] * pa[j]\
    \ * pb[i - j] * x[j];\n            if (i < K)\n                for (long long\
    \ j = i + 1; j >= 1; --j) binom[j] += binom[j - 1];\n        }\n        return\
    \ res;\n    }\n    static constexpr F composition(const F& f, const F& g) { return\
    \ monoid::Composite<T>::op(f, g); }\n    static constexpr F id() { return F();\
    \ }\n};\n\n/** @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593 gcd\u3002S::val()\
    \ \u3067 gcd \u3092\u53D6\u5F97\u3059\u308B */\ntemplate <typename T = long long>\n\
    struct AddGcd {\n    static_assert(std::is_integral_v<T> && std::is_signed_v<T>);\n\
    \    struct S {\n        T first = T(0), last = T(0), differences_gcd = T(0);\n\
    \        long long size = 0;\n        constexpr S() = default;\n        constexpr\
    \ S(const T& x) : first(x), last(x), size(1) {}\n        constexpr T val() const\
    \ { return std::gcd(first, differences_gcd); }\n    };\n    using F = T;\n   \
    \ static constexpr S op(const S& a, const S& b) {\n        if (a.size == 0) return\
    \ b;\n        if (b.size == 0) return a;\n        S res;\n        res.first =\
    \ a.first;\n        res.last = b.last;\n        res.differences_gcd = std::gcd(std::gcd(a.differences_gcd,\
    \ b.differences_gcd), b.first - a.last);\n        res.size = a.size + b.size;\n\
    \        return res;\n    }\n    static constexpr S e() { return S(); }\n    static\
    \ constexpr S mapping(const F& f, const S& x) {\n        S res = x;\n        if\
    \ (res.size != 0) {\n            res.first += f;\n            res.last += f;\n\
    \        }\n        return res;\n    }\n    static constexpr F composition(const\
    \ F& f, const F& g) { return f + g; }\n    static constexpr F id() { return T(0);\
    \ }\n    static constexpr F inv(const F& f) { return -f; }\n};\n\n/** @brief 2\
    \ \u5217\u3078\u306E\u533A\u9593\u52A0\u7B97\u3001\u5404\u5217\u306E\u548C\u3068\
    \u8981\u7D20\u3054\u3068\u306E\u7A4D\u306E\u548C */\ntemplate <typename T = long\
    \ long>\nstruct AddProductSum {\n    struct S {\n        T sum_a = T(0), sum_b\
    \ = T(0), product_sum = T(0);\n        constexpr S() = default;\n        constexpr\
    \ S(const T& a, const T& b) : sum_a(a), sum_b(b), product_sum(a * b) {}\n    \
    \    constexpr S(const std::array<T, 2>& x) : S(x[0], x[1]) {}\n    };\n    using\
    \ F = std::array<T, 2>;\n    static constexpr S op(const S& a, const S& b) {\n\
    \        S res;\n        res.sum_a = a.sum_a + b.sum_a;\n        res.sum_b = a.sum_b\
    \ + b.sum_b;\n        res.product_sum = a.product_sum + b.product_sum;\n     \
    \   return res;\n    }\n    static constexpr S e() { return S(); }\n    static\
    \ constexpr S mapping(const F& f, const S& x, long long sz) {\n        S res;\n\
    \        res.sum_a = x.sum_a + f[0] * T(sz);\n        res.sum_b = x.sum_b + f[1]\
    \ * T(sz);\n        res.product_sum = x.product_sum + f[0] * x.sum_b + f[1] *\
    \ x.sum_a + f[0] * f[1] * T(sz);\n        return res;\n    }\n    static constexpr\
    \ F composition(const F& f, const F& g) { return {f[0] + g[0], f[1] + g[1]}; }\n\
    \    static constexpr F id() { return {T(0), T(0)}; }\n    static constexpr F\
    \ inv(const F& f) { return {-f[0], -f[1]}; }\n};\n\n/**\n * @brief \u533A\u9593\
    \u306E\u4F4D\u7F6E i \u306B f[0] + f[1]*i + ... + f[K]*i^K \u3092\u52A0\u7B97\u3001\
    \u533A\u9593\u548C\n * \u6574\u6570\u306E\u56E0\u5B50\u3092\u7D04\u5206\u3057\u3066\
    \u4E8C\u9805\u4FC2\u6570\u3092\u6C42\u3081\u308B\u306E\u3067\u3001\u5076\u6570\
    \u306E\u6CD5\u306E modint \u3067\u3082\u4F7F\u3048\u308B\n */\ntemplate <typename\
    \ T = long long, long long K = 2>\nstruct PolynomialAddSum : monoid::Sum<T> {\n\
    \    static_assert(K >= 0);\n    using S = T;\n    using F = std::array<T, K +\
    \ 1>;\n\n   private:\n    // [0, n) \u306E\u6DFB\u5B57\u306E 0 \u4E57\u548C\u304B\
    \u3089 K \u4E57\u548C\u3002\u6574\u6570\u306E\u5927\u304D\u306A\u7A4D\u3084 T\
    \ \u3067\u306E\u9664\u7B97\u306F\u4F7F\u308F\u306A\u3044\u3002\n    static std::array<T,\
    \ K + 1> index_power_sums(long long n, long long degree) {\n        assert(0 <=\
    \ degree && degree <= K);\n        std::array<T, K + 2> binom{};\n        std::array<long\
    \ long, K + 1> factors{};\n        for (long long k = 1; k <= K + 1 && k <= degree\
    \ + 1 && k <= n; ++k) {\n            factors[k - 1] = n - k + 1;\n           \
    \ long long divisor = k;\n            for (long long j = 0; j < k && divisor >\
    \ 1; ++j) {\n                long long g = std::gcd(factors[j], divisor);\n  \
    \              factors[j] /= g;\n                divisor /= g;\n            }\n\
    \            assert(divisor == 1);\n            T value(1);\n            for (long\
    \ long j = 0; j < k; ++j) value *= T(factors[j]);\n            binom[k] = value;\n\
    \        }\n        // i^k = sum_j Stirling2(k, j) * j! * C(i, j)\n        //\
    \ sum_{i=0}^{n-1} C(i, j) = C(n, j+1)\n        std::array<T, K + 1> stirling{},\
    \ factorial{}, sums{};\n        stirling[0] = factorial[0] = T(1);\n        for\
    \ (long long j = 1; j <= K && j <= degree; ++j) factorial[j] = factorial[j - 1]\
    \ * T(j);\n        for (long long k = 0; k <= K && k <= degree; ++k) {\n     \
    \       for (long long j = 0; j <= k; ++j) sums[k] += stirling[j] * factorial[j]\
    \ * binom[j + 1];\n            if (k < K && k < degree) {\n                for\
    \ (long long j = k + 1; j >= 1; --j) stirling[j] = T(j) * stirling[j] + stirling[j\
    \ - 1];\n                stirling[0] = T(0);\n            }\n        }\n     \
    \   return sums;\n    }\n\n   public:\n    static S mapping(const F& f, const\
    \ S& x, long long l, long long r) {\n        assert(0 <= l && l <= r);\n     \
    \   if (l == r) return x;\n        long long degree = K;\n        while (degree\
    \ >= 0 && f[degree] == T(0)) --degree;\n        if (degree < 0) return x;\n  \
    \      auto left = index_power_sums(l, degree), right = index_power_sums(r, degree);\n\
    \        S res = x;\n        for (long long k = 0; k <= degree; ++k) res += f[k]\
    \ * (right[k] - left[k]);\n        return res;\n    }\n    static constexpr F\
    \ composition(const F& f, const F& g) {\n        F res{};\n        for (long long\
    \ k = 0; k <= K; ++k) res[k] = f[k] + g[k];\n        return res;\n    }\n    static\
    \ constexpr F id() { return F{}; }\n    static constexpr F inv(const F& f) {\n\
    \        F res{};\n        for (long long k = 0; k <= K; ++k) res[k] = -f[k];\n\
    \        return res;\n    }\n};\n\n/**\n * @brief \u6210\u5206\u306E\u4E26\u3079\
    \u66FF\u3048 (monoid::Mapping)\u3001\u30E2\u30CE\u30A4\u30C9 M \u306E N \u500B\
    \u306E\u76F4\u7A4D\n *\n * \u8981\u7D20\u306F M \u306E\u8981\u7D20\u3092 N \u500B\
    \u4E26\u3079\u305F std::array \u3067\u3001\u7A4D\u306F\u6210\u5206\u3054\u3068\
    \u306B M::op \u3092\u3068\u308B\n * \u4F5C\u7528\u7D20 f \u306F monoid::Mapping<N>\
    \ \u306E\u8981\u7D20\u3067\u3001mapping(f, x)[i] = x[f[i]] (\u6210\u5206 i \u306B\
    \ x \u306E\u6210\u5206 f[i] \u3092\u6301\u3063\u3066\u304F\u308B)\n * f \u306F\
    \u5168\u5358\u5C04\u3067\u306A\u304F\u3066\u3088\u3044\u3002\u4F8B\u3048\u3070\
    \ N = 3 \u3067 f = {1, 1, 2} \u306F\u6210\u5206 0 \u3092\u6210\u5206 1 \u3067\u4E0A\
    \u66F8\u304D\u3059\u308B\n * \u7A4D\u304C\u6210\u5206\u3054\u3068\u306A\u306E\u3067\
    \u3001M \u306B\u3088\u3089\u305A\u4F5C\u7528\u306F\u7A4D\u3068\u53EF\u63DB\u306B\
    \u306A\u308B\n *\n * @tparam M static \u306A op, e \u3092\u6301\u3064\u30E2\u30CE\
    \u30A4\u30C9\n * @tparam N \u6210\u5206\u306E\u500B\u6570\n */\ntemplate <typename\
    \ M, std::size_t N>\nstruct Rearrange {\n    using S = std::array<typename M::S,\
    \ N>;\n    using F = typename monoid::Mapping<N>::S;\n    static constexpr S op(const\
    \ S& a, const S& b) {\n        S res{};\n        for (std::size_t i = 0; i < N;\
    \ i++) res[i] = M::op(a[i], b[i]);\n        return res;\n    }\n    static constexpr\
    \ S e() {\n        S res{};\n        for (std::size_t i = 0; i < N; i++) res[i]\
    \ = M::e();\n        return res;\n    }\n    static constexpr S mapping(const\
    \ F& f, const S& x) {\n        S res{};\n        for (std::size_t i = 0; i < N;\
    \ i++) res[i] = x[f[i]];\n        return res;\n    }\n    // mapping(f, mapping(g,\
    \ x))[i] = x[g[f[i]]] \u306A\u306E\u3067\u3001Mapping \u306E\u7A4D\u3068\u3057\
    \u3066\u306F g\u2218f \u306B\u306A\u308B\n    static constexpr F composition(const\
    \ F& f, const F& g) { return monoid::Mapping<N>::op(g, f); }\n    static constexpr\
    \ F id() { return monoid::Mapping<N>::e(); }\n    // \u6210\u5206 i \u3068 j \u3092\
    \u5165\u308C\u66FF\u3048\u308B\u4F5C\u7528\u7D20\n    static constexpr F swap(long\
    \ long i, long long j) { return monoid::Mapping<N>::swap(i, j); }\n};\n\n}  //\
    \ namespace acted_monoid\n\n/**\n * @brief \u95A2\u6570\u30AA\u30D6\u30B8\u30A7\
    \u30AF\u30C8\u304B\u3089\u5B9F\u884C\u6642\u306B\u4F5C\u308B\u4F5C\u7528\u7D20\
    \u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\n * \u30E9\u30E0\u30C0\u5F0F\u3092\u4F7F\u3048\
    \u308B\n *\n * @tparam T \u8981\u7D20\u306E\u578B\n * @tparam Op \u7A4D\u306E\u95A2\
    \u6570\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u306E\u578B\n * @tparam U \u4F5C\u7528\
    \u7D20\u306E\u578B\n * @tparam Mapping \u4F5C\u7528\u7D20\u3092\u9069\u7528\u3059\
    \u308B\u95A2\u6570\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u306E\u578B \u5F15\u6570\
    \u306F (f, x), (f, x, sz), (f, x, l, r) \u306E\u3044\u305A\u308C\u304B\n * @tparam\
    \ Composition \u4F5C\u7528\u7D20\u306E\u5408\u6210\u306E\u95A2\u6570\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\u306E\u578B\n */\ntemplate <typename T, typename Op,\
    \ typename U, typename Mapping, typename Composition>\nstruct ActedMonoid {\n\
    \    using S = T;\n    using F = U;\n    Op op_object;\n    S identity;\n    Mapping\
    \ mapping_object;\n    Composition composition_object;\n    F lazy_identity;\n\
    \    ActedMonoid() = default;\n    constexpr ActedMonoid(Op op, const S& e, Mapping\
    \ mapping, Composition composition, const F& id)\n        : op_object(std::move(op)),\
    \ identity(e), mapping_object(std::move(mapping)), composition_object(std::move(composition)),\
    \ lazy_identity(id) {}\n    constexpr S op(const S& a, const S& b) const { return\
    \ op_object(a, b); }\n    constexpr S e() const { return identity; }\n    constexpr\
    \ auto mapping(const F& f, const S& x, long long l, long long r) const {\n   \
    \     if constexpr (std::is_invocable_v<const Mapping&, const F&, const S&, long\
    \ long, long long>) {\n            return mapping_object(f, x, l, r);\n      \
    \  } else if constexpr (std::is_invocable_v<const Mapping&, const F&, const S&,\
    \ long long>) {\n            return mapping_object(f, x, r - l);\n        } else\
    \ {\n            return mapping_object(f, x);\n        }\n    }\n    constexpr\
    \ F composition(const F& f, const F& g) const { return composition_object(f, g);\
    \ }\n    constexpr F id() const { return lazy_identity; }\n};\ntemplate <typename\
    \ Op, typename T, typename Mapping, typename Composition, typename U>\nActedMonoid(Op,\
    \ T, Mapping, Composition, U) -> ActedMonoid<T, Op, U, Mapping, Composition>;\n\
    #line 14 \"src/data_structures/sparse-lazy-foldable-array.hpp\"\n\n/**\n * @brief\
    \ \u52D5\u7684\u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n *\n\
    \ * \u8981\u7D20\u6570\u304C\u5927\u304D\u304F\u3066\u3082\u4F7F\u3048\u308B\u9045\
    \u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\u3002\u6700\u521D\u306F\
    \u3059\u3079\u3066\u5358\u4F4D\u5143\u3067\u3001\u66F4\u65B0\u3057\u305F\u3068\
    \u3053\u308D\u306E\u30CE\u30FC\u30C9\u3060\u3051\u3092\u4F5C\u308B\n * \u4F8B\
    :\n * SparseLazyFoldableArray<acted_monoid::AddSum<long long>> seg(1000000000000000000);\n\
    \ * seg.apply(0, 1000000000000000000, 1);\n * seg.prod(10, 20);  // 10\n *\n *\
    \ @tparam A \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9 (algebra/acted-monoid.hpp)\n\
    \ */\ntemplate <typename A>\nclass SparseLazyFoldableArray {\n   public:\n   \
    \ using S = typename A::S;\n    using F = typename A::F;\n\n   private:\n    A\
    \ a;\n    S op(const S& x, const S& y) const { return a.op(x, y); }\n    S e()\
    \ const { return a.e(); }\n    S mapping(const F& f, const S& x, long long l,\
    \ long long r) const { return acted_monoid::apply_mapping(a, f, x, l, r); }\n\
    \    F composition(const F& f, const F& g) const { return a.composition(f, g);\
    \ }\n    F id() const { return a.id(); }\n\n    long long n;\n    int root;  //\
    \ \u307E\u3060\u4F5C\u3063\u3066\u3044\u306A\u3044\u30CE\u30FC\u30C9\u306F -1\
    \ \u3067\u3001\u533A\u9593\u306E\u3059\u3079\u3066\u306E\u8981\u7D20\u304C\u5358\
    \u4F4D\u5143\u3067\u3042\u308B\u3053\u3068\u3092\u8868\u3059\n    // val \u306F\
    \u30CE\u30FC\u30C9\u306E\u533A\u9593\u306E\u7A4D\u3067\u3001\u305D\u306E\u30CE\
    \u30FC\u30C9\u306E lazy \u306F\u9069\u7528\u6E08\u307F\u3002lazy \u306F\u5B50\u306B\
    \u307E\u3060\u4F1D\u3048\u3066\u3044\u306A\u3044\u4F5C\u7528\u7D20\n    std::vector<S>\
    \ val;\n    std::vector<F> lazy;\n    std::vector<int> left, right;\n\n    class\
    \ SparseLazyFoldableArrayReference {\n        SparseLazyFoldableArray& segtree;\n\
    \        long long k;\n\n       public:\n        SparseLazyFoldableArrayReference(SparseLazyFoldableArray&\
    \ segtree, long long k) : segtree(segtree), k(k) {}\n        SparseLazyFoldableArrayReference&\
    \ operator=(const S& x) {\n            segtree.set(k, x);\n            return\
    \ *this;\n        }\n        operator S() const { return segtree.get(k); }\n \
    \   };\n\n    int make_node(const S& x, const F& f) {\n        val.push_back(x);\n\
    \        lazy.push_back(f);\n        left.push_back(-1);\n        right.push_back(-1);\n\
    \        return static_cast<int>(val.size()) - 1;\n    }\n    // \u30CE\u30FC\u30C9\
    \ t ([a, b)) \u306B f \u3092\u4F5C\u7528\u3055\u305B\u308B\u3002t \u304C -1 \u306A\
    \u3089\u30CE\u30FC\u30C9\u3092\u4F5C\u308B\n    int apply_node(int t, long long\
    \ a, long long b, const F& f) {\n        if (t == -1) return make_node(mapping(f,\
    \ e(), a, b), f);\n        val[t] = mapping(f, val[t], a, b);\n        lazy[t]\
    \ = composition(f, lazy[t]);\n        return t;\n    }\n    // \u30CE\u30FC\u30C9\
    \ t ([a, b)) \u306E lazy \u3092\u5B50\u306B\u4F1D\u3048\u308B\n    void push(int\
    \ t, long long a, long long b) {\n        long long mid = (a + b) / 2;\n     \
    \   const F f = lazy[t];\n        int l = apply_node(left[t], a, mid, f);\n  \
    \      left[t] = l;\n        int r = apply_node(right[t], mid, b, f);\n      \
    \  right[t] = r;\n        lazy[t] = id();\n    }\n    S value(int t) const { return\
    \ t == -1 ? e() : val[t]; }\n    void update(int t) { val[t] = op(value(left[t]),\
    \ value(right[t])); }\n\n    int set_rec(int t, long long a, long long b, long\
    \ long k, const S& x) {\n        if (b - a == 1) {\n            if (t == -1) return\
    \ make_node(x, id());\n            val[t] = x;\n            return t;\n      \
    \  }\n        long long mid = (a + b) / 2;\n        // \u4F5C\u3063\u305F\u3070\
    \u304B\u308A\u306E\u30CE\u30FC\u30C9\u306F\u5B50\u304C\u306A\u304F lazy \u3082\
    \u6052\u7B49\u5199\u50CF\u306A\u306E\u3067\u3001\u4F1D\u3048\u306A\u304F\u3066\
    \u3088\u3044\n        if (t == -1)\n            t = make_node(e(), id());\n  \
    \      else\n            push(t, a, b);\n        if (k < mid) {\n            int\
    \ c = set_rec(left[t], a, mid, k, x);\n            left[t] = c;\n        } else\
    \ {\n            int c = set_rec(right[t], mid, b, k, x);\n            right[t]\
    \ = c;\n        }\n        update(t);\n        return t;\n    }\n    int apply_rec(int\
    \ t, long long a, long long b, long long l, long long r, const F& f) {\n     \
    \   if (r <= a || b <= l) return t;\n        if (l <= a && b <= r) return apply_node(t,\
    \ a, b, f);\n        long long mid = (a + b) / 2;\n        if (t == -1)\n    \
    \        t = make_node(e(), id());\n        else\n            push(t, a, b);\n\
    \        int lc = apply_rec(left[t], a, mid, l, r, f);\n        left[t] = lc;\n\
    \        int rc = apply_rec(right[t], mid, b, l, r, f);\n        right[t] = rc;\n\
    \        update(t);\n        return t;\n    }\n    // f \u306F\u30CE\u30FC\u30C9\
    \ t \u306E\u7956\u5148\u306B\u3042\u3063\u3066\u3001\u307E\u3060 t \u306B\u9069\
    \u7528\u3057\u3066\u3044\u306A\u3044\u4F5C\u7528\u7D20\n    S prod_rec(int t,\
    \ long long a, long long b, long long l, long long r, const F& f) const {\n  \
    \      if (r <= a || b <= l) return e();\n        // \u4F5C\u3063\u3066\u3044\u306A\
    \u3044\u30CE\u30FC\u30C9\u306E\u533A\u9593\u306F\u5358\u4F4D\u5143\u3060\u3051\
    \u306A\u306E\u3067\u3001f \u3092\u4F5C\u7528\u3055\u305B\u305F\u5024\u306F\u533A\
    \u9593\u306E\u4F4D\u7F6E\u3060\u3051\u3067\u6C7A\u307E\u308B\n        if (t ==\
    \ -1) return mapping(f, e(), std::max(a, l), std::min(b, r));\n        if (l <=\
    \ a && b <= r) return mapping(f, val[t], a, b);\n        long long mid = (a +\
    \ b) / 2;\n        F g = composition(f, lazy[t]);\n        return op(prod_rec(left[t],\
    \ a, mid, l, r, g), prod_rec(right[t], mid, b, l, r, g));\n    }\n    // [a, b)\
    \ \u306E\u3046\u3061 l \u4EE5\u964D\u3067\u3001sum \u306B\u639B\u3051\u308B\u3068\
    \ g \u304C\u507D\u306B\u306A\u308B\u6700\u521D\u306E\u4F4D\u7F6E (\u306A\u3051\
    \u308C\u3070 b)\n    template <typename G>\n    long long max_right_rec(int t,\
    \ long long a, long long b, long long l, G& g, S& sum, const F& f) const {\n \
    \       if (b <= l) return b;\n        if (l <= a) {\n            S s = op(sum,\
    \ t == -1 ? mapping(f, e(), a, b) : mapping(f, val[t], a, b));\n            if\
    \ (g(s)) {\n                sum = s;\n                return b;\n            }\n\
    \            if (b - a == 1) return a;\n        }\n        long long mid = (a\
    \ + b) / 2;\n        F h = t == -1 ? f : composition(f, lazy[t]);\n        long\
    \ long x = max_right_rec(t == -1 ? -1 : left[t], a, mid, l, g, sum, h);\n    \
    \    if (x < mid) return x;\n        return max_right_rec(t == -1 ? -1 : right[t],\
    \ mid, b, l, g, sum, h);\n    }\n    // [a, b) \u306E\u3046\u3061 r \u3088\u308A\
    \u524D\u3067\u3001sum \u306B\u5DE6\u304B\u3089\u639B\u3051\u308B\u3068 g \u304C\
    \u507D\u306B\u306A\u308B\u6700\u5F8C\u306E\u4F4D\u7F6E + 1 (\u306A\u3051\u308C\
    \u3070 a)\n    template <typename G>\n    long long min_left_rec(int t, long long\
    \ a, long long b, long long r, G& g, S& sum, const F& f) const {\n        if (r\
    \ <= a) return a;\n        if (b <= r) {\n            S s = op(t == -1 ? mapping(f,\
    \ e(), a, b) : mapping(f, val[t], a, b), sum);\n            if (g(s)) {\n    \
    \            sum = s;\n                return a;\n            }\n            if\
    \ (b - a == 1) return b;\n        }\n        long long mid = (a + b) / 2;\n  \
    \      F h = t == -1 ? f : composition(f, lazy[t]);\n        long long x = min_left_rec(t\
    \ == -1 ? -1 : right[t], mid, b, r, g, sum, h);\n        if (x > mid) return x;\n\
    \        return min_left_rec(t == -1 ? -1 : left[t], a, mid, r, g, sum, h);\n\
    \    }\n\n   public:\n    /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\
    \u30BF\n     *\n     * \u3059\u3079\u3066\u306E\u8981\u7D20\u3092\u5358\u4F4D\u5143\
    \u3067\u521D\u671F\u5316\u3059\u308B\u3002\u30CE\u30FC\u30C9\u306F\u66F4\u65B0\
    \u3057\u305F\u3068\u304D\u306B\u4F5C\u308B\u306E\u3067 O(1)\n     *\n     * @param\
    \ n \u8981\u7D20\u6570\n     * @param a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\
    \u30A4\u30C9\n     */\n    explicit SparseLazyFoldableArray(long long n = 0, A\
    \ a = A()) : a(std::move(a)), n(n), root(-1) {\n        assert(0 <= n);\n    }\n\
    \n    /**\n     * @brief \u8981\u7D20\u6570\u3092\u8FD4\u3059\n     */\n    long\
    \ long size() const { return n; }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\
    \u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\u3059\n     *\n     * @param\
    \ k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @return S \u5024\n     */\n \
    \   S get(long long k) const {\n        assert(0 <= k && k < n);\n        int\
    \ t = root;\n        long long a = 0, b = n;\n        F f = id();\n        while\
    \ (t != -1 && b - a > 1) {\n            f = composition(f, lazy[t]);\n       \
    \     long long mid = (a + b) / 2;\n            if (k < mid) {\n             \
    \   t = left[t];\n                b = mid;\n            } else {\n           \
    \     t = right[t];\n                a = mid;\n            }\n        }\n    \
    \    return mapping(f, t == -1 ? e() : val[t], k, k + 1);\n    }\n    /**\n  \
    \   * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\
    \u3059\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @return\
    \ S \u5024\n     */\n    S operator[](long long k) const { return get(k); }\n\
    \    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u3078\u306E\
    \u53C2\u7167\u3092\u8FD4\u3059\n     *\n     * @param k\n     * @return SparseLazyFoldableArrayReference\
    \ \u8981\u7D20\u3078\u306E\u53C2\u7167 \u4EE3\u5165\u3055\u308C\u308B\u3068set()\u304C\
    \u547C\u3070\u308C\u308B\n     */\n    SparseLazyFoldableArrayReference operator[](long\
    \ long k) { return SparseLazyFoldableArrayReference(*this, k); }\n\n    /**\n\
    \     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092x\u306B\
    \u66F4\u65B0\u3059\u308B\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9\n     * @param x \u65B0\u3057\u3044\u5024\n     */\n    void set(long long\
    \ k, const S& x) {\n        assert(0 <= k && k < n);\n        root = set_rec(root,\
    \ 0, n, k, x);\n    }\n\n    /**\n     * @brief [l, r)\u306E\u533A\u9593\u306E\
    \u7DCF\u7A4D\u3092\u8FD4\u3059\n     *\n     * @param l \u534A\u958B\u533A\u9593\
    \u306E\u958B\u59CB\n     * @param r \u534A\u958B\u533A\u9593\u306E\u7D42\u7AEF\
    \ 0<=l<=r<=n\n     * @return S \u7DCF\u7A4D\n     */\n    S prod(long long l,\
    \ long long r) const {\n        assert(0 <= l && l <= r && r <= n);\n        if\
    \ (l == r) return e();\n        return prod_rec(root, 0, n, l, r, id());\n   \
    \ }\n    /**\n     * @brief \u3059\u3079\u3066\u306E\u8981\u7D20\u306E\u7DCF\u7A4D\
    \u3092\u8FD4\u3059\n     *\n     * @return S \u7DCF\u7A4D\n     */\n    S all_prod()\
    \ const { return value(root); }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\
    \u305F\u8981\u7D20\u306E\u5024\u306Bf\u3092\u4F5C\u7528\u3055\u305B\u308B\n  \
    \   *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @param f \u4F5C\
    \u7528\u7D20\n     */\n    void apply(long long k, const F& f) {\n        assert(0\
    \ <= k && k < n);\n        apply(k, k + 1, f);\n    }\n    /**\n     * @brief\
    \ [l, r)\u306E\u533A\u9593\u306E\u5024\u306Bf\u3092\u4F5C\u7528\u3055\u305B\u308B\
    \n     *\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\u59CB\n     * @param\
    \ r \u534A\u958B\u533A\u9593\u306E\u7D42\u7AEF 0<=l<=r<=n\n     * @param f \u4F5C\
    \u7528\u7D20\n     */\n    void apply(long long l, long long r, const F& f) {\n\
    \        assert(0 <= l && l <= r && r <= n);\n        if (l == r) return;\n  \
    \      root = apply_rec(root, 0, n, l, r, f);\n    }\n\n    /**\n     * @brief\
    \ (r = l or g(prod([l, r))) = true) and (r = n or g(prod([l, r+1))) = false)\u3068\
    \u306A\u308Br\u3092\u8FD4\u3059\n     * g\u304C\u5358\u8ABF\u306A\u3089\u3001\
    g(prod([l, r))) = true\u3068\u306A\u308B\u6700\u5927\u306Er\n     *\n     * @tparam\
    \ G\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\u59CB 0<=l<=n\n    \
    \ * @param g \u5224\u5B9A\u95A2\u6570 g(e) = true\n     * @return long long\n\
    \     */\n    template <typename G>\n    long long max_right(long long l, G g)\
    \ const {\n        assert(g(e()));\n        assert(0 <= l && l <= n);\n      \
    \  if (l == n) return n;\n        S sum = e();\n        return max_right_rec(root,\
    \ 0, n, l, g, sum, id());\n    }\n    /**\n     * @brief (l = 0 or g(prod([l,\
    \ r))) = true) and (l = r or g(prod([l-1, r))) = false)\u3068\u306A\u308Bl\u3092\
    \u8FD4\u3059\n     * g\u304C\u5358\u8ABF\u306A\u3089\u3001g(prod([l, r))) = true\u3068\
    \u306A\u308B\u6700\u5C0F\u306El\n     *\n     * @tparam G\n     * @param r \u534A\
    \u958B\u533A\u9593\u306E\u7D42\u7AEF 0<=r<=n\n     * @param g \u5224\u5B9A\u95A2\
    \u6570 g(e) = true\n     * @return long long\n     */\n    template <typename\
    \ G>\n    long long min_left(long long r, G g) const {\n        assert(g(e()));\n\
    \        assert(0 <= r && r <= n);\n        if (r == 0) return 0;\n        S sum\
    \ = e();\n        return min_left_rec(root, 0, n, r, g, sum, id());\n    }\n};\n\
    \ntemplate <typename A>\nSparseLazyFoldableArray(long long, A) -> SparseLazyFoldableArray<A>;\n"
  code: "#pragma once\n\n/**\n * @file sparse-lazy-foldable-array.hpp\n * @brief \u52D5\
    \u7684\u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n */\n\n#include\
    \ <algorithm>\n#include <cassert>\n#include <utility>\n#include <vector>\n\n#include\
    \ \"../algebra/acted-monoid.hpp\"\n\n/**\n * @brief \u52D5\u7684\u9045\u5EF6\u4F1D\
    \u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n *\n * \u8981\u7D20\u6570\u304C\u5927\
    \u304D\u304F\u3066\u3082\u4F7F\u3048\u308B\u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\
    \u30E1\u30F3\u30C8\u6728\u3002\u6700\u521D\u306F\u3059\u3079\u3066\u5358\u4F4D\
    \u5143\u3067\u3001\u66F4\u65B0\u3057\u305F\u3068\u3053\u308D\u306E\u30CE\u30FC\
    \u30C9\u3060\u3051\u3092\u4F5C\u308B\n * \u4F8B:\n * SparseLazyFoldableArray<acted_monoid::AddSum<long\
    \ long>> seg(1000000000000000000);\n * seg.apply(0, 1000000000000000000, 1);\n\
    \ * seg.prod(10, 20);  // 10\n *\n * @tparam A \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9 (algebra/acted-monoid.hpp)\n */\ntemplate <typename A>\nclass\
    \ SparseLazyFoldableArray {\n   public:\n    using S = typename A::S;\n    using\
    \ F = typename A::F;\n\n   private:\n    A a;\n    S op(const S& x, const S& y)\
    \ const { return a.op(x, y); }\n    S e() const { return a.e(); }\n    S mapping(const\
    \ F& f, const S& x, long long l, long long r) const { return acted_monoid::apply_mapping(a,\
    \ f, x, l, r); }\n    F composition(const F& f, const F& g) const { return a.composition(f,\
    \ g); }\n    F id() const { return a.id(); }\n\n    long long n;\n    int root;\
    \  // \u307E\u3060\u4F5C\u3063\u3066\u3044\u306A\u3044\u30CE\u30FC\u30C9\u306F\
    \ -1 \u3067\u3001\u533A\u9593\u306E\u3059\u3079\u3066\u306E\u8981\u7D20\u304C\u5358\
    \u4F4D\u5143\u3067\u3042\u308B\u3053\u3068\u3092\u8868\u3059\n    // val \u306F\
    \u30CE\u30FC\u30C9\u306E\u533A\u9593\u306E\u7A4D\u3067\u3001\u305D\u306E\u30CE\
    \u30FC\u30C9\u306E lazy \u306F\u9069\u7528\u6E08\u307F\u3002lazy \u306F\u5B50\u306B\
    \u307E\u3060\u4F1D\u3048\u3066\u3044\u306A\u3044\u4F5C\u7528\u7D20\n    std::vector<S>\
    \ val;\n    std::vector<F> lazy;\n    std::vector<int> left, right;\n\n    class\
    \ SparseLazyFoldableArrayReference {\n        SparseLazyFoldableArray& segtree;\n\
    \        long long k;\n\n       public:\n        SparseLazyFoldableArrayReference(SparseLazyFoldableArray&\
    \ segtree, long long k) : segtree(segtree), k(k) {}\n        SparseLazyFoldableArrayReference&\
    \ operator=(const S& x) {\n            segtree.set(k, x);\n            return\
    \ *this;\n        }\n        operator S() const { return segtree.get(k); }\n \
    \   };\n\n    int make_node(const S& x, const F& f) {\n        val.push_back(x);\n\
    \        lazy.push_back(f);\n        left.push_back(-1);\n        right.push_back(-1);\n\
    \        return static_cast<int>(val.size()) - 1;\n    }\n    // \u30CE\u30FC\u30C9\
    \ t ([a, b)) \u306B f \u3092\u4F5C\u7528\u3055\u305B\u308B\u3002t \u304C -1 \u306A\
    \u3089\u30CE\u30FC\u30C9\u3092\u4F5C\u308B\n    int apply_node(int t, long long\
    \ a, long long b, const F& f) {\n        if (t == -1) return make_node(mapping(f,\
    \ e(), a, b), f);\n        val[t] = mapping(f, val[t], a, b);\n        lazy[t]\
    \ = composition(f, lazy[t]);\n        return t;\n    }\n    // \u30CE\u30FC\u30C9\
    \ t ([a, b)) \u306E lazy \u3092\u5B50\u306B\u4F1D\u3048\u308B\n    void push(int\
    \ t, long long a, long long b) {\n        long long mid = (a + b) / 2;\n     \
    \   const F f = lazy[t];\n        int l = apply_node(left[t], a, mid, f);\n  \
    \      left[t] = l;\n        int r = apply_node(right[t], mid, b, f);\n      \
    \  right[t] = r;\n        lazy[t] = id();\n    }\n    S value(int t) const { return\
    \ t == -1 ? e() : val[t]; }\n    void update(int t) { val[t] = op(value(left[t]),\
    \ value(right[t])); }\n\n    int set_rec(int t, long long a, long long b, long\
    \ long k, const S& x) {\n        if (b - a == 1) {\n            if (t == -1) return\
    \ make_node(x, id());\n            val[t] = x;\n            return t;\n      \
    \  }\n        long long mid = (a + b) / 2;\n        // \u4F5C\u3063\u305F\u3070\
    \u304B\u308A\u306E\u30CE\u30FC\u30C9\u306F\u5B50\u304C\u306A\u304F lazy \u3082\
    \u6052\u7B49\u5199\u50CF\u306A\u306E\u3067\u3001\u4F1D\u3048\u306A\u304F\u3066\
    \u3088\u3044\n        if (t == -1)\n            t = make_node(e(), id());\n  \
    \      else\n            push(t, a, b);\n        if (k < mid) {\n            int\
    \ c = set_rec(left[t], a, mid, k, x);\n            left[t] = c;\n        } else\
    \ {\n            int c = set_rec(right[t], mid, b, k, x);\n            right[t]\
    \ = c;\n        }\n        update(t);\n        return t;\n    }\n    int apply_rec(int\
    \ t, long long a, long long b, long long l, long long r, const F& f) {\n     \
    \   if (r <= a || b <= l) return t;\n        if (l <= a && b <= r) return apply_node(t,\
    \ a, b, f);\n        long long mid = (a + b) / 2;\n        if (t == -1)\n    \
    \        t = make_node(e(), id());\n        else\n            push(t, a, b);\n\
    \        int lc = apply_rec(left[t], a, mid, l, r, f);\n        left[t] = lc;\n\
    \        int rc = apply_rec(right[t], mid, b, l, r, f);\n        right[t] = rc;\n\
    \        update(t);\n        return t;\n    }\n    // f \u306F\u30CE\u30FC\u30C9\
    \ t \u306E\u7956\u5148\u306B\u3042\u3063\u3066\u3001\u307E\u3060 t \u306B\u9069\
    \u7528\u3057\u3066\u3044\u306A\u3044\u4F5C\u7528\u7D20\n    S prod_rec(int t,\
    \ long long a, long long b, long long l, long long r, const F& f) const {\n  \
    \      if (r <= a || b <= l) return e();\n        // \u4F5C\u3063\u3066\u3044\u306A\
    \u3044\u30CE\u30FC\u30C9\u306E\u533A\u9593\u306F\u5358\u4F4D\u5143\u3060\u3051\
    \u306A\u306E\u3067\u3001f \u3092\u4F5C\u7528\u3055\u305B\u305F\u5024\u306F\u533A\
    \u9593\u306E\u4F4D\u7F6E\u3060\u3051\u3067\u6C7A\u307E\u308B\n        if (t ==\
    \ -1) return mapping(f, e(), std::max(a, l), std::min(b, r));\n        if (l <=\
    \ a && b <= r) return mapping(f, val[t], a, b);\n        long long mid = (a +\
    \ b) / 2;\n        F g = composition(f, lazy[t]);\n        return op(prod_rec(left[t],\
    \ a, mid, l, r, g), prod_rec(right[t], mid, b, l, r, g));\n    }\n    // [a, b)\
    \ \u306E\u3046\u3061 l \u4EE5\u964D\u3067\u3001sum \u306B\u639B\u3051\u308B\u3068\
    \ g \u304C\u507D\u306B\u306A\u308B\u6700\u521D\u306E\u4F4D\u7F6E (\u306A\u3051\
    \u308C\u3070 b)\n    template <typename G>\n    long long max_right_rec(int t,\
    \ long long a, long long b, long long l, G& g, S& sum, const F& f) const {\n \
    \       if (b <= l) return b;\n        if (l <= a) {\n            S s = op(sum,\
    \ t == -1 ? mapping(f, e(), a, b) : mapping(f, val[t], a, b));\n            if\
    \ (g(s)) {\n                sum = s;\n                return b;\n            }\n\
    \            if (b - a == 1) return a;\n        }\n        long long mid = (a\
    \ + b) / 2;\n        F h = t == -1 ? f : composition(f, lazy[t]);\n        long\
    \ long x = max_right_rec(t == -1 ? -1 : left[t], a, mid, l, g, sum, h);\n    \
    \    if (x < mid) return x;\n        return max_right_rec(t == -1 ? -1 : right[t],\
    \ mid, b, l, g, sum, h);\n    }\n    // [a, b) \u306E\u3046\u3061 r \u3088\u308A\
    \u524D\u3067\u3001sum \u306B\u5DE6\u304B\u3089\u639B\u3051\u308B\u3068 g \u304C\
    \u507D\u306B\u306A\u308B\u6700\u5F8C\u306E\u4F4D\u7F6E + 1 (\u306A\u3051\u308C\
    \u3070 a)\n    template <typename G>\n    long long min_left_rec(int t, long long\
    \ a, long long b, long long r, G& g, S& sum, const F& f) const {\n        if (r\
    \ <= a) return a;\n        if (b <= r) {\n            S s = op(t == -1 ? mapping(f,\
    \ e(), a, b) : mapping(f, val[t], a, b), sum);\n            if (g(s)) {\n    \
    \            sum = s;\n                return a;\n            }\n            if\
    \ (b - a == 1) return b;\n        }\n        long long mid = (a + b) / 2;\n  \
    \      F h = t == -1 ? f : composition(f, lazy[t]);\n        long long x = min_left_rec(t\
    \ == -1 ? -1 : right[t], mid, b, r, g, sum, h);\n        if (x > mid) return x;\n\
    \        return min_left_rec(t == -1 ? -1 : left[t], a, mid, r, g, sum, h);\n\
    \    }\n\n   public:\n    /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\
    \u30BF\n     *\n     * \u3059\u3079\u3066\u306E\u8981\u7D20\u3092\u5358\u4F4D\u5143\
    \u3067\u521D\u671F\u5316\u3059\u308B\u3002\u30CE\u30FC\u30C9\u306F\u66F4\u65B0\
    \u3057\u305F\u3068\u304D\u306B\u4F5C\u308B\u306E\u3067 O(1)\n     *\n     * @param\
    \ n \u8981\u7D20\u6570\n     * @param a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\
    \u30A4\u30C9\n     */\n    explicit SparseLazyFoldableArray(long long n = 0, A\
    \ a = A()) : a(std::move(a)), n(n), root(-1) {\n        assert(0 <= n);\n    }\n\
    \n    /**\n     * @brief \u8981\u7D20\u6570\u3092\u8FD4\u3059\n     */\n    long\
    \ long size() const { return n; }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\
    \u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\u3059\n     *\n     * @param\
    \ k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @return S \u5024\n     */\n \
    \   S get(long long k) const {\n        assert(0 <= k && k < n);\n        int\
    \ t = root;\n        long long a = 0, b = n;\n        F f = id();\n        while\
    \ (t != -1 && b - a > 1) {\n            f = composition(f, lazy[t]);\n       \
    \     long long mid = (a + b) / 2;\n            if (k < mid) {\n             \
    \   t = left[t];\n                b = mid;\n            } else {\n           \
    \     t = right[t];\n                a = mid;\n            }\n        }\n    \
    \    return mapping(f, t == -1 ? e() : val[t], k, k + 1);\n    }\n    /**\n  \
    \   * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\
    \u3059\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @return\
    \ S \u5024\n     */\n    S operator[](long long k) const { return get(k); }\n\
    \    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u3078\u306E\
    \u53C2\u7167\u3092\u8FD4\u3059\n     *\n     * @param k\n     * @return SparseLazyFoldableArrayReference\
    \ \u8981\u7D20\u3078\u306E\u53C2\u7167 \u4EE3\u5165\u3055\u308C\u308B\u3068set()\u304C\
    \u547C\u3070\u308C\u308B\n     */\n    SparseLazyFoldableArrayReference operator[](long\
    \ long k) { return SparseLazyFoldableArrayReference(*this, k); }\n\n    /**\n\
    \     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092x\u306B\
    \u66F4\u65B0\u3059\u308B\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9\n     * @param x \u65B0\u3057\u3044\u5024\n     */\n    void set(long long\
    \ k, const S& x) {\n        assert(0 <= k && k < n);\n        root = set_rec(root,\
    \ 0, n, k, x);\n    }\n\n    /**\n     * @brief [l, r)\u306E\u533A\u9593\u306E\
    \u7DCF\u7A4D\u3092\u8FD4\u3059\n     *\n     * @param l \u534A\u958B\u533A\u9593\
    \u306E\u958B\u59CB\n     * @param r \u534A\u958B\u533A\u9593\u306E\u7D42\u7AEF\
    \ 0<=l<=r<=n\n     * @return S \u7DCF\u7A4D\n     */\n    S prod(long long l,\
    \ long long r) const {\n        assert(0 <= l && l <= r && r <= n);\n        if\
    \ (l == r) return e();\n        return prod_rec(root, 0, n, l, r, id());\n   \
    \ }\n    /**\n     * @brief \u3059\u3079\u3066\u306E\u8981\u7D20\u306E\u7DCF\u7A4D\
    \u3092\u8FD4\u3059\n     *\n     * @return S \u7DCF\u7A4D\n     */\n    S all_prod()\
    \ const { return value(root); }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\
    \u305F\u8981\u7D20\u306E\u5024\u306Bf\u3092\u4F5C\u7528\u3055\u305B\u308B\n  \
    \   *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @param f \u4F5C\
    \u7528\u7D20\n     */\n    void apply(long long k, const F& f) {\n        assert(0\
    \ <= k && k < n);\n        apply(k, k + 1, f);\n    }\n    /**\n     * @brief\
    \ [l, r)\u306E\u533A\u9593\u306E\u5024\u306Bf\u3092\u4F5C\u7528\u3055\u305B\u308B\
    \n     *\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\u59CB\n     * @param\
    \ r \u534A\u958B\u533A\u9593\u306E\u7D42\u7AEF 0<=l<=r<=n\n     * @param f \u4F5C\
    \u7528\u7D20\n     */\n    void apply(long long l, long long r, const F& f) {\n\
    \        assert(0 <= l && l <= r && r <= n);\n        if (l == r) return;\n  \
    \      root = apply_rec(root, 0, n, l, r, f);\n    }\n\n    /**\n     * @brief\
    \ (r = l or g(prod([l, r))) = true) and (r = n or g(prod([l, r+1))) = false)\u3068\
    \u306A\u308Br\u3092\u8FD4\u3059\n     * g\u304C\u5358\u8ABF\u306A\u3089\u3001\
    g(prod([l, r))) = true\u3068\u306A\u308B\u6700\u5927\u306Er\n     *\n     * @tparam\
    \ G\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\u59CB 0<=l<=n\n    \
    \ * @param g \u5224\u5B9A\u95A2\u6570 g(e) = true\n     * @return long long\n\
    \     */\n    template <typename G>\n    long long max_right(long long l, G g)\
    \ const {\n        assert(g(e()));\n        assert(0 <= l && l <= n);\n      \
    \  if (l == n) return n;\n        S sum = e();\n        return max_right_rec(root,\
    \ 0, n, l, g, sum, id());\n    }\n    /**\n     * @brief (l = 0 or g(prod([l,\
    \ r))) = true) and (l = r or g(prod([l-1, r))) = false)\u3068\u306A\u308Bl\u3092\
    \u8FD4\u3059\n     * g\u304C\u5358\u8ABF\u306A\u3089\u3001g(prod([l, r))) = true\u3068\
    \u306A\u308B\u6700\u5C0F\u306El\n     *\n     * @tparam G\n     * @param r \u534A\
    \u958B\u533A\u9593\u306E\u7D42\u7AEF 0<=r<=n\n     * @param g \u5224\u5B9A\u95A2\
    \u6570 g(e) = true\n     * @return long long\n     */\n    template <typename\
    \ G>\n    long long min_left(long long r, G g) const {\n        assert(g(e()));\n\
    \        assert(0 <= r && r <= n);\n        if (r == 0) return 0;\n        S sum\
    \ = e();\n        return min_left_rec(root, 0, n, r, g, sum, id());\n    }\n};\n\
    \ntemplate <typename A>\nSparseLazyFoldableArray(long long, A) -> SparseLazyFoldableArray<A>;\n"
  dependsOn:
  - src/algebra/acted-monoid.hpp
  - src/algebra/monoid.hpp
  isVerificationFile: false
  path: src/data_structures/sparse-lazy-foldable-array.hpp
  requiredBy: []
  timestamp: '2026-12-22 13:49:10+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/data_structures/sparse-lazy-foldable-array.test.cpp
  - test/unittest/algebra/acted-monoid-linear-add-sum.test.cpp
  - test/unittest/algebra/acted-monoid-additional.test.cpp
  - test/yosupo/data_structure/range-affine-range-sum-large-array.test.cpp
documentation_of: src/data_structures/sparse-lazy-foldable-array.hpp
layout: document
title: "\u52D5\u7684\u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728"
---

要素数が大きくても使える遅延伝搬セグメント木です。作用素付きモノイド ([algebra/acted-monoid.hpp](../algebra/acted-monoid.hpp)) を渡して使います。最初はすべて単位元で、更新したところのノードだけを作ります。添字は `long long` で、要素数が $10^{18}$ でも使えます。

```cpp
SparseLazyFoldableArray<acted_monoid::AddSum<long long>> seg(1000000000000000000);
seg.apply(0, 1000000000000000000, 1);   // すべてに 1 を足す
seg.prod(10, 20);                       // 10
seg.set(15, 100);
seg.prod(10, 20);                       // 109
```

負の添字を使いたいときは、その分ずらして使います。

`mapping` に渡す区間の長さや位置も `long long` になります。

`apply`・`set` は、たどるノードの作用素を子に伝えます。このとき、まだ作っていない子も作ります。`get`・`prod`・`max_right`・`min_left` はノードを作らず、上の作用素を合成しながら下ります。まだ作っていない部分木は、すべて単位元として扱います。

$N$ を要素数とします。メモリは更新の回数 × $O(\log N)$ です。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `SparseLazyFoldableArray(n, a = A())` | 要素数 `n` (`long long`)、すべて単位元で初期化 | $O(1)$ |
| `size()` | 要素数 (`long long`) | $O(1)$ |
| `get(k)` / `seg[k]` | `k` 番目の値 | $O(\log N)$ |
| `set(k, x)` / `seg[k] = x` | `k` 番目を `x` に更新 | $O(\log N)$ |
| `prod(l, r)` | 区間 $[l, r)$ の積 | $O(\log N)$ |
| `all_prod()` | 全体の積 | $O(1)$ |
| `apply(k, f)` | `k` 番目に `f` を作用 | $O(\log N)$ |
| `apply(l, r, f)` | 区間 $[l, r)$ に `f` を作用 | $O(\log N)$ |
| `max_right(l, g)` | `g(prod(l, r))` が真となる最大の `r` (`g` は単調) | $O(\log N)$ |
| `min_left(r, g)` | `g(prod(l, r))` が真となる最小の `l` (`g` は単調) | $O(\log N)$ |

## 関連

- 要素数が小さいなら [遅延伝搬セグメント木](lazy-foldable-array.hpp) の方が速い
- 1点更新だけなら [動的セグメント木](sparse-foldable-array.hpp)
- 過去の版も使うなら [永続遅延伝搬セグメント木](persistent-lazy-foldable-array.hpp)
