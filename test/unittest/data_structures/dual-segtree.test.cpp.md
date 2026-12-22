---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/algebra/acted-monoid.hpp
    title: "\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9"
  - icon: ':heavy_check_mark:'
    path: src/algebra/beats-acted-monoid.hpp
    title: "Segment Tree Beats \u7528\u306E\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\
      \u30A4\u30C9"
  - icon: ':heavy_check_mark:'
    path: src/algebra/monoid.hpp
    title: "\u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/dual-segtree.hpp
    title: "\u53CC\u5BFE\u30BB\u30B0\u30E1\u30F3\u30C8\u6728 (\u533A\u9593\u4F5C\u7528\
      \u30011\u70B9\u53D6\u5F97)"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/foldable-array.hpp
    title: "\u30BB\u30B0\u30E1\u30F3\u30C8\u6728"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/lazy-foldable-array.hpp
    title: "\u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/segtree-beats.hpp
    title: Segment Tree Beats
  - icon: ':heavy_check_mark:'
    path: src/geometry/vector.hpp
    title: "\u5E7E\u4F55\u30D9\u30AF\u30C8\u30EB"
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
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
  bundledCode: "#line 1 \"test/unittest/data_structures/dual-segtree.test.cpp\"\n\
    #define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n// DualSegTree \u3092\u611A\u76F4\u306A\u5B9F\u88C5\u3068\u30E9\u30F3\u30C0\
    \u30E0\u306B\u6BD4\u8F03\u3059\u308B\n// \u53EF\u63DB\u3067\u306A\u3044\u4F5C\u7528\
    \ (\u30A2\u30D5\u30A3\u30F3\u5909\u63DB) \u3068\u3001\u533A\u9593\u306E\u9577\u3055\
    \u3092\u4F7F\u3046\u4F5C\u7528 (\u533A\u9593\u52A0\u7B97\u30FB\u533A\u9593\u548C\
    ) \u3067\u78BA\u304B\u3081\u308B\n// \u5225\u540D RAddQ / RUpdateQ / RChminQ /\
    \ RChmaxQ / RAffineQ \u3082\u78BA\u304B\u3081\u308B (\u9806\u5E8F\u3084 S(sz)\
    \ \u3092\u6301\u305F\u306A\u3044\u578B\u3067\u3082\u4F7F\u3048\u308B\u3053\u3068\
    )\n// \u554F\u984C\u306E\u5165\u529B\u306F\u4F7F\u308F\u305A\u3001\u3059\u3079\
    \u3066\u4E00\u81F4\u3057\u305F\u3089 Hello World \u3092\u51FA\u529B\u3059\u308B\
    \n\n#line 2 \"src/data_structures/dual-segtree.hpp\"\n\n/**\n * @file dual-segtree.hpp\n\
    \ * @brief \u53CC\u5BFE\u30BB\u30B0\u30E1\u30F3\u30C8\u6728 (\u533A\u9593\u4F5C\
    \u7528\u30011\u70B9\u53D6\u5F97)\n */\n\n#include <cassert>\n#include <initializer_list>\n\
    #include <type_traits>\n#include <utility>\n#include <vector>\n\n#line 2 \"src/algebra/acted-monoid.hpp\"\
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
    \n * - F inv(const F& f): \u9006\u4F5C\u7528\u7D20\n */\n\n#include <algorithm>\n\
    #include <array>\n#line 21 \"src/algebra/acted-monoid.hpp\"\n#include <cstddef>\n\
    #include <limits>\n#include <numeric>\n#include <optional>\n#line 27 \"src/algebra/acted-monoid.hpp\"\
    \n\n#line 2 \"src/algebra/monoid.hpp\"\n\n/**\n * @file monoid.hpp\n * @brief\
    \ \u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9\n *\n * \u30E2\u30CE\u30A4\u30C9\u306F\
    \u6B21\u306E\u30E1\u30F3\u30D0\u3092\u6301\u3064\u578B\u3068\u3057\u3066\u8868\
    \u3059\n * - using S: \u8981\u7D20\u306E\u578B\n * - S op(const S& a, const S&\
    \ b): \u7A4D (\u7D50\u5408\u7684)\n * - S e(): \u5358\u4F4D\u5143\n * op, e \u306F\
    \ static \u3067\u3082\u975E static \u3067\u3082\u3088\u3044 (\u30C7\u30FC\u30BF\
    \u69CB\u9020\u306F\u30E2\u30CE\u30A4\u30C9\u306E\u30AA\u30D6\u30B8\u30A7\u30AF\
    \u30C8\u3092\u4FDD\u6301\u3057\u3066\u547C\u3073\u51FA\u3059)\n */\n\n#line 17\
    \ \"src/algebra/monoid.hpp\"\n#include <istream>\n#line 21 \"src/algebra/monoid.hpp\"\
    \n#include <ostream>\n#line 24 \"src/algebra/monoid.hpp\"\n\n/**\n * @brief 1\u6B21\
    \u95A2\u6570 f(x) = a * x + b\n *\n * monoid::Composite \u306E\u8981\u7D20\u3084\
    \ acted_monoid::AffineSum \u306E\u4F5C\u7528\u7D20\u306B\u4F7F\u3046\n * \u4F8B\
    : Affine<mint> f{2, 3}; f(x) \u306F 2x + 3\u3002\u7701\u7565\u3059\u308B\u3068\
    \u6052\u7B49\u5199\u50CF {1, 0}\n */\ntemplate <typename T>\nstruct Affine {\n\
    \    T a = T(1);  //!< \u50BE\u304D\n    T b = T(0);  //!< \u5207\u7247\n    constexpr\
    \ T operator()(const T& x) const { return a * x + b; }\n    friend constexpr bool\
    \ operator==(const Affine& f, const Affine& g) { return f.a == g.a && f.b == g.b;\
    \ }\n    friend constexpr bool operator!=(const Affine& f, const Affine& g) {\
    \ return !(f == g); }\n    template <class CharT, class Traits>\n    friend std::basic_istream<CharT,\
    \ Traits>& operator>>(std::basic_istream<CharT, Traits>& is, Affine& f) {\n  \
    \      return is >> f.a >> f.b;\n    }\n    template <class CharT, class Traits>\n\
    \    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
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
    #line 2 \"src/utility/traits.hpp\"\n\n/**\n * @file traits.hpp\n * @brief \u578B\
    \u7279\u6027\n */\n\n#line 9 \"src/utility/traits.hpp\"\n#include <functional>\n\
    #include <iterator>\n#include <set>\n#line 14 \"src/utility/traits.hpp\"\n\n#if\
    \ __cplusplus >= 202002L\n#include <concepts>\n#include <ranges>\n#endif\n\nnamespace\
    \ internal_traits {\nusing std::begin, std::end;\n\n#if __cplusplus >= 202002L\n\
    template <class T>\n    struct is_range_impl : std::bool_constant < requires(T&\
    \ t) {\n    begin(t);\n    end(t);\n}>{};\n#else\ntemplate <class T, class = void>\n\
    struct is_range_impl : std::false_type {};\ntemplate <class T>\nstruct is_range_impl<T,\
    \ std::void_t<decltype(begin(std::declval<T&>()), end(std::declval<T&>()))>> :\
    \ std::true_type {};\n#endif\n\n// \u30B5\u30A4\u30BA\u4ED8\u304D\u7BC4\u56F2\u304B\
    \u3089\u8981\u7D20\u3092\u76F4\u63A5\u69CB\u7BC9\u3059\u308B\u30B3\u30F3\u30B9\
    \u30C8\u30E9\u30AF\u30BF\u3067\u5171\u6709\u3059\u308B\u3002\n#if __cplusplus\
    \ >= 202002L\ntemplate <class R, class S>\nconcept sized_constructible_range =\
    \ std::ranges::input_range<R> && std::ranges::sized_range<R> &&\n            \
    \                        std::is_constructible_v<S, std::ranges::range_reference_t<R>>;\n\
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
    #line 16 \"src/data_structures/dual-segtree.hpp\"\n\n/**\n * @brief \u53CC\u5BFE\
    \u30BB\u30B0\u30E1\u30F3\u30C8\u6728 (\u533A\u9593\u4F5C\u7528\u30011\u70B9\u53D6\
    \u5F97)\n *\n * \u533A\u9593\u3078\u306E\u4F5C\u7528\u7D20\u306E\u9069\u7528\u3068\
    1\u70B9\u306E\u53D6\u5F97\u3092 O(log n) \u3067\u884C\u3046\u3002\u4F5C\u7528\u7D20\
    \u306F\u53EF\u63DB\u3067\u306A\u304F\u3066\u3082\u3088\u3044\n * \u9045\u5EF6\u4F1D\
    \u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\u3068\u9055\u3044\u3001\u5024\u306E\
    \u30E2\u30CE\u30A4\u30C9\u306E\u6F14\u7B97 (op\u3001e) \u306F\u4F7F\u308F\u306A\
    \u3044\n * \u4F8B:\n * DualSegTree<acted_monoid::AffineSum<mint>> seg(v);\n *\
    \ seg.apply(l, r, Affine<mint>{b, c});\n * mint x = seg.get(i);\n *\n * @tparam\
    \ A \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9 (algebra/acted-monoid.hpp)\n\
    \ */\ntemplate <typename A>\nclass DualSegTree {\n   public:\n    using S = typename\
    \ A::S;\n    using F = typename A::F;\n\n   private:\n    A a;\n    long long\
    \ n, sz;\n    int height;\n    std::vector<S> data;  // \u8449\u306E\u5024 (\u4F5C\
    \u7528\u7D20\u3092\u307E\u3060\u9069\u7528\u3057\u3066\u3044\u306A\u3044\u3082\
    \u306E)\n    std::vector<F> lazy;  // \u5404\u30CE\u30FC\u30C9\u306E\u533A\u9593\
    \u306B\u3001\u307E\u3060\u4E0B\u3078\u4F1D\u3048\u3066\u3044\u306A\u3044\u4F5C\
    \u7528\u7D20\n\n    S mapping(const F& f, const S& x, long long k) const { return\
    \ acted_monoid::apply_mapping(a, f, x, k, k + 1); }\n    F composition(const F&\
    \ f, const F& g) const { return a.composition(f, g); }\n    F id() const { return\
    \ a.id(); }\n\n    void apply_node(long long k, const F& f) { lazy[k] = composition(f,\
    \ lazy[k]); }\n    void push(long long k) {\n        apply_node(2 * k, lazy[k]);\n\
    \        apply_node(2 * k + 1, lazy[k]);\n        lazy[k] = id();\n    }\n   \
    \ // \u8449 k \u306E\u7956\u5148\u306E\u4F5C\u7528\u7D20\u3092\u3059\u3079\u3066\
    \u4E0B\u3078\u4F1D\u3048\u308B\n    void push_ancestors(long long k) {\n     \
    \   for (int h = height; h > 0; h--) push(k >> h);\n    }\n\n    void construct()\
    \ {\n        sz = 1;\n        height = 0;\n        while (sz < n) {\n        \
    \    sz <<= 1;\n            height++;\n        }\n        lazy.assign(2 * sz,\
    \ id());\n    }\n\n   public:\n    /**\n     * @param n \u8981\u7D20\u6570 \u5404\
    \u8981\u7D20\u306F S() \u3067\u521D\u671F\u5316\u3059\u308B\n     * @param a \u4F5C\
    \u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\n     */\n    explicit DualSegTree(long\
    \ long n = 0, A a = A()) : DualSegTree(n, S(), std::move(a)) {}\n    /**\n   \
    \  * @param n \u8981\u7D20\u6570\n     * @param value \u5404\u8981\u7D20\u306E\
    \u521D\u671F\u5024\n     * @param a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\
    \u30A4\u30C9\n     */\n    DualSegTree(long long n, const S& value, A a = A())\
    \ : a(std::move(a)), n(n), data(n, value) { construct(); }\n    /**\n     * @param\
    \ v \u521D\u671F\u306E\u8981\u7D20\n     * @param a \u4F5C\u7528\u7D20\u4ED8\u304D\
    \u30E2\u30CE\u30A4\u30C9\n     */\n#if __cplusplus >= 202002L\n    template <class\
    \ R = std::initializer_list<S>>\n        requires internal_traits::sized_constructible_range<R,\
    \ S>\n#else\n    template <class R = std::initializer_list<S>, ENABLE_IF_T(internal_traits::is_sized_constructible_range<R,\
    \ S>::value)>\n#endif\n    explicit DualSegTree(R&& v, A a = A()) : a(std::move(a)),\
    \ n(internal_traits::range_size(v)) {\n        data.reserve(n);\n        for (auto&&\
    \ x : v) data.emplace_back(std::forward<decltype(x)>(x));\n        construct();\n\
    \    }\n\n    /**\n     * @brief \u8981\u7D20\u6570\u3092\u8FD4\u3059\n     */\n\
    \    long long size() const { return n; }\n\n    /**\n     * @brief \u6307\u5B9A\
    \u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\u3059 O(log n)\n     */\n\
    \    S get(long long k) const {\n        assert(0 <= k && k < n);\n        //\
    \ \u6839\u306B\u8FD1\u3044\u30CE\u30FC\u30C9\u307B\u3069\u5F8C\u306B\u4F5C\u7528\
    \u3057\u305F\u4F5C\u7528\u7D20\u306A\u306E\u3067\u3001\u8449\u304B\u3089\u9806\
    \u306B\u5408\u6210\u3059\u308B\n        F f = id();\n        for (long long i\
    \ = k + sz; i > 0; i >>= 1) f = composition(lazy[i], f);\n        return mapping(f,\
    \ data[k], k);\n    }\n    /**\n     * @brief \u3059\u3079\u3066\u306E\u8981\u7D20\
    \u306E\u5024\u3092\u8FD4\u3059 O(n)\n     */\n    std::vector<S> to_vector() {\n\
    \        for (long long k = 1; k < sz; k++) push(k);\n        std::vector<S> res(n);\n\
    \        for (long long k = 0; k < n; k++) res[k] = mapping(lazy[k + sz], data[k],\
    \ k);\n        return res;\n    }\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\
    \u305F\u8981\u7D20\u306E\u5024\u3092 x \u306B\u3059\u308B O(log n)\n     */\n\
    \    void set(long long k, const S& x) {\n        assert(0 <= k && k < n);\n \
    \       push_ancestors(k + sz);\n        data[k] = x;\n        lazy[k + sz] =\
    \ id();\n    }\n\n    /**\n     * @brief 1\u70B9\u4F5C\u7528 O(log n)\n     */\n\
    \    void apply(long long k, const F& f) {\n        assert(0 <= k && k < n);\n\
    \        push_ancestors(k + sz);\n        apply_node(k + sz, f);\n    }\n    /**\n\
    \     * @brief [l, r) \u306E\u533A\u9593\u306E\u5024\u306B f \u3092\u4F5C\u7528\
    \u3055\u305B\u308B O(log n)\n     */\n    void apply(long long l, long long r,\
    \ const F& f) {\n        assert(0 <= l && l <= r && r <= n);\n        if (l ==\
    \ r) return;\n        l += sz;\n        r += sz;\n        // \u4F5C\u7528\u3059\
    \u308B\u533A\u9593\u306E\u5883\u754C\u306E\u7956\u5148\u306B\u6B8B\u3063\u3066\
    \u3044\u308B\u4F5C\u7528\u7D20\u3092\u5148\u306B\u4E0B\u3078\u4F1D\u3048\u308B\
    \ (\u4F5C\u7528\u7D20\u304C\u53EF\u63DB\u3067\u306A\u304F\u3066\u3082\u9806\u5E8F\
    \u3092\u4FDD\u3064\u305F\u3081)\n        for (int h = height; h > 0; h--) {\n\
    \            if (((l >> h) << h) != l) push(l >> h);\n            if (((r >> h)\
    \ << h) != r) push((r - 1) >> h);\n        }\n        for (; l < r; l >>= 1, r\
    \ >>= 1) {\n            if (l & 1) apply_node(l++, f);\n            if (r & 1)\
    \ apply_node(--r, f);\n        }\n    }\n};\n\ntemplate <typename A>\nDualSegTree(long\
    \ long, A) -> DualSegTree<A>;\ntemplate <typename A>\nDualSegTree(long long, typename\
    \ A::S, A) -> DualSegTree<A>;\ntemplate <class R, typename A>\nDualSegTree(R&&,\
    \ A) -> DualSegTree<A>;\ntemplate <typename A>\nDualSegTree(std::initializer_list<typename\
    \ A::S>, A) -> DualSegTree<A>;\n\n// \u5225\u540D \u53CC\u5BFE\u30BB\u30B0\u30E1\
    \u30F3\u30C8\u6728\u306F op, e \u3092\u4F7F\u308F\u306A\u3044\u306E\u3067\u3001\
    \u53D6\u5F97\u306E\u90E8\u5206\u3092\u540D\u524D\u306B\u542B\u3081\u306A\u3044\
    \n// mapping \u304C\u533A\u9593\u306E\u9577\u3055\u3092\u4F7F\u308F\u306A\u3044\
    \ Min \u7CFB\u3092\u5B9F\u4F53\u306B\u3059\u308B (\u5024\u306E\u578B\u306B S(sz)\
    \ \u3084\u639B\u3051\u7B97\u3092\u6C42\u3081\u306A\u3044)\n\n/**\n * @brief \u533A\
    \u9593\u52A0\u7B97\u30011\u70B9\u53D6\u5F97\n *\n * @tparam S \u578B\n */\ntemplate\
    \ <typename S>\nusing RAddQ = DualSegTree<acted_monoid::AddMin<S>>;\n/**\n * @brief\
    \ \u533A\u9593\u4EE3\u5165\u30011\u70B9\u53D6\u5F97\n *\n * @tparam S \u578B\n\
    \ */\ntemplate <typename S>\nusing RUpdateQ = DualSegTree<acted_monoid::UpdateMin<S>>;\n\
    /**\n * @brief \u533A\u9593 chmin\u30011\u70B9\u53D6\u5F97\n *\n * @tparam S \u578B\
    \n */\ntemplate <typename S>\nusing RChminQ = DualSegTree<acted_monoid::ChminMin<S>>;\n\
    /**\n * @brief \u533A\u9593 chmax\u30011\u70B9\u53D6\u5F97\n *\n * @tparam S \u578B\
    \n */\ntemplate <typename S>\nusing RChmaxQ = DualSegTree<acted_monoid::ChmaxMax<S>>;\n\
    /**\n * @brief \u533A\u9593\u30A2\u30D5\u30A3\u30F3\u5909\u63DB x <- a * x + b\
    \ (Affine)\u30011\u70B9\u53D6\u5F97\n *\n * @tparam S \u578B\n */\ntemplate <typename\
    \ S>\nusing RAffineQ = DualSegTree<acted_monoid::AffineSum<S>>;\n#line 9 \"test/unittest/data_structures/dual-segtree.test.cpp\"\
    \n\n#line 11 \"test/unittest/data_structures/dual-segtree.test.cpp\"\n#include\
    \ <iostream>\n#include <random>\n#include <string>\n#line 16 \"test/unittest/data_structures/dual-segtree.test.cpp\"\
    \n\n#line 2 \"src/data_structures/foldable-array.hpp\"\n\n/**\n * @file foldable-array.hpp\n\
    \ * @brief \u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n */\n\n#line 15 \"src/data_structures/foldable-array.hpp\"\
    \n\n#line 18 \"src/data_structures/foldable-array.hpp\"\n\n/**\n * @brief \u30BB\
    \u30B0\u30E1\u30F3\u30C8\u6728\n *\n * \u4F8B:\n * FoldableArray<monoid::Max<int>>\
    \ seg(n);\n * FoldableArray seg(v, Monoid([](int a, int b) { return a + b; },\
    \ 0));\n *\n * @tparam M \u30E2\u30CE\u30A4\u30C9 (algebra/monoid.hpp)\n */\n\
    template <typename M>\nclass FoldableArray {\n   public:\n    using S = typename\
    \ M::S;\n\n   private:\n    M m;\n    S op(const S& a, const S& b) const { return\
    \ m.op(a, b); }\n    S e() const { return m.e(); }\n\n    long long n, sz;\n \
    \   int height;\n    std::vector<S> data;\n    void update(long long k) { data[k]\
    \ = op(data[2 * k], data[2 * k + 1]); }\n\n    class FoldableArrayReference {\n\
    \        FoldableArray& segtree;\n        long long k;\n\n       public:\n   \
    \     FoldableArrayReference(FoldableArray& segtree, long long k) : segtree(segtree),\
    \ k(k) {}\n        FoldableArrayReference& operator=(const S& x) {\n         \
    \   segtree.set(k, x);\n            return *this;\n        }\n        operator\
    \ S() const { return segtree.get(k); }\n    };\n\n    void construct_data() {\n\
    \        sz = 1;\n        height = 0;\n        while (sz < n) {\n            sz\
    \ <<= 1;\n            height++;\n        }\n        data.assign(sz * 2, e());\n\
    \    }\n\n   public:\n    /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\
    \u30BF\n     *\n     * @param n \u8981\u7D20\u6570\n     * @param m \u30E2\u30CE\
    \u30A4\u30C9\n     */\n    explicit FoldableArray(long long n = 0, M m = M())\
    \ : m(std::move(m)), n(n) {\n        construct_data();\n    }\n    /**\n     *\
    \ @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     *\n     * @param v \u521D\
    \u671F\u306E\u8981\u7D20\n     * @param m \u30E2\u30CE\u30A4\u30C9\n     */\n\
    #if __cplusplus >= 202002L\n    template <class R = std::initializer_list<S>>\n\
    \        requires internal_traits::sized_constructible_range<R, S>\n#else\n  \
    \  template <class R = std::initializer_list<S>, ENABLE_IF_T(internal_traits::is_sized_constructible_range<R,\
    \ S>::value)>\n#endif\n    explicit FoldableArray(R&& v, M m = M()) : FoldableArray(static_cast<long\
    \ long>(internal_traits::range_size(v)), std::move(m)) {\n        long long k\
    \ = sz;\n        for (auto&& x : v) data[k++] = S(std::forward<decltype(x)>(x));\n\
    \        for (long long i = sz - 1; i > 0; i--) update(i);\n    }\n\n    /**\n\
    \     * @brief \u8981\u7D20\u6570\u3092\u8FD4\u3059\n     */\n    long long size()\
    \ const { return n; }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\
    \u8981\u7D20\u306E\u5024\u3092\u8FD4\u3059\n     *\n     * @param k \u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n     * @return S \u5024\n     */\n    S get(long long\
    \ k) const {\n        assert(0 <= k && k < n);\n        return data[sz + k];\n\
    \    }\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\
    \u5024\u3092\u8FD4\u3059\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9\n     * @return S \u5024\n     */\n    S operator[](long long k) const\
    \ { return get(k); }\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\
    \u7D20\u3078\u306E\u53C2\u7167\u3092\u8FD4\u3059\n     *\n     * @param k\n  \
    \   * @return FoldableArrayReference \u8981\u7D20\u3078\u306E\u53C2\u7167 \u4EE3\
    \u5165\u3055\u308C\u308B\u3068set()\u304C\u547C\u3070\u308C\u308B\n     */\n \
    \   FoldableArrayReference operator[](long long k) { return FoldableArrayReference(*this,\
    \ k); }\n\n    /**\n     * @brief \u5185\u5BB9\u3092\u51FA\u529B\u3059\u308B\n\
    \     *\n     * @tparam CharT \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\
    \u6587\u5B57\u578B\n     * @tparam Traits \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\
    \u30E0\u306E\u6587\u5B57\u578B\u7279\u6027\n     * @param os \u51FA\u529B\u30B9\
    \u30C8\u30EA\u30FC\u30E0\n     * @param rhs \u30BB\u30B0\u30E1\u30F3\u30C8\u6728\
    \n     * @return std::basic_ostream<CharT, Traits>& \u51FA\u529B\u30B9\u30C8\u30EA\
    \u30FC\u30E0\n     */\n    template <class CharT, class Traits>\n    friend std::basic_ostream<CharT,\
    \ Traits>& operator<<(std::basic_ostream<CharT, Traits>& os, const FoldableArray&\
    \ rhs) {\n        for (long long i = 0; i < rhs.n; i++) {\n            if (i !=\
    \ 0) os << CharT(' ');\n            os << rhs[i];\n        }\n        return os;\n\
    \    }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\
    \u5024\u3092x\u306B\u66F4\u65B0\u3059\u308B\n     *\n     * @param k \u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n     * @param x \u65B0\u3057\u3044\u5024\n     */\n\
    \    void set(long long k, const S& x) {\n        assert(0 <= k && k < n);\n \
    \       k += sz;\n        data[k] = x;\n        for (int i = 1; i <= height; i++)\
    \ update(k >> i);\n    }\n    /**\n     * @brief \u6307\u5B9A\u3055\u308C\u305F\
    \u8981\u7D20\u306E\u5024\u306Bx\u3092\u4F5C\u7528\u3055\u305B\u308B\n     *\n\
    \     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @param x \u4F5C\u7528\
    \u7D20\n     */\n    void apply(long long k, const S& x) { set(k, op(get(k), x));\
    \ }\n\n    /**\n     * @brief [l, r)\u306E\u533A\u9593\u306E\u7DCF\u7A4D\u3092\
    \u8FD4\u3059\n     *\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\u59CB\
    \n     * @param r \u534A\u958B\u533A\u9593\u306E\u7D42\u7AEF 0<=l<=r<=n\n    \
    \ * @return S \u7DCF\u7A4D\n     */\n    S prod(long long l, long long r) const\
    \ {\n        assert(0 <= l && l <= r && r <= n);\n        S left_prod = e(), right_prod\
    \ = e();\n        l += sz;\n        r += sz;\n        while (l < r) {\n      \
    \      if (l & 1) left_prod = op(left_prod, data[l++]);\n            if (r & 1)\
    \ right_prod = op(data[--r], right_prod);\n            l >>= 1;\n            r\
    \ >>= 1;\n        }\n        return op(left_prod, right_prod);\n    }\n    /**\n\
    \     * @brief \u3059\u3079\u3066\u306E\u8981\u7D20\u306E\u7DCF\u7A4D\u3092\u8FD4\
    \u3059\n     *\n     * @return S \u7DCF\u7A4D\n     */\n    S all_prod() const\
    \ { return data[1]; }\n\n    /**\n     * @brief (r = l or f(prod([l, r))) = true)\
    \ and (r = n or f(prod([l, r+1))) = false)\u3068\u306A\u308Br\u3092\u8FD4\u3059\
    \n     * f\u304C\u5358\u8ABF\u306A\u3089\u3001f(prod([l, r))) = true\u3068\u306A\
    \u308B\u6700\u5927\u306Er\n     *\n     * @tparam F\n     * @param l \u534A\u958B\
    \u533A\u9593\u306E\u958B\u59CB 0<=l<=n\n     * @param f \u5224\u5B9A\u95A2\u6570\
    \ f(e) = true\n     * @return long long\n     */\n    template <typename F>\n\
    \    long long max_right(long long l, F f) const {\n        assert(f(e()));\n\
    \        assert(0 <= l && l <= n);\n        if (l == n) return n;\n        l +=\
    \ sz;\n        while (l % 2 == 0) l >>= 1;\n        S sum = e();\n        while\
    \ (f(op(sum, data[l]))) {\n            sum = op(sum, data[l]);\n            l++;\n\
    \            while (l % 2 == 0) l >>= 1;\n            if (l == 1) return n;\n\
    \        }\n        while (l < sz) {\n            if (!f(op(sum, data[l * 2])))\n\
    \                l *= 2;\n            else {\n                sum = op(sum, data[l\
    \ * 2]);\n                l = l * 2 + 1;\n            }\n        }\n        return\
    \ l - sz;\n    }\n    /**\n     * @brief (l = 0 or f(prod([l, r))) = true) and\
    \ (l = r or f(prod([l-1, r))) = false)\u3068\u306A\u308Bl\u3092\u8FD4\u3059\n\
    \     * f\u304C\u5358\u8ABF\u306A\u3089\u3001f(prod([l, r))) = true\u3068\u306A\
    \u308B\u6700\u5C0F\u306El\n     *\n     * @tparam F\n     * @param r \u534A\u958B\
    \u533A\u9593\u306E\u7D42\u7AEF 0<=r<=n\n     * @param f \u5224\u5B9A\u95A2\u6570\
    \ f(e) = true\n     * @return long long\n     */\n    template <typename F>\n\
    \    long long min_left(long long r, F f) const {\n        assert(f(e()));\n \
    \       assert(0 <= r && r <= n);\n        if (r == 0) return 0;\n        r +=\
    \ sz;\n        S sum = e();\n        do {\n            r--;\n            while\
    \ (r > 1 && r % 2 == 1) r >>= 1;\n            if (!f(op(data[r], sum))) {\n  \
    \              while (r < sz) {\n                    r = r * 2 + 1;\n        \
    \            if (f(op(data[r], sum))) {\n                        sum = op(data[r],\
    \ sum);\n                        r--;\n                    }\n               \
    \ }\n                return r + 1 - sz;\n            }\n            sum = op(data[r],\
    \ sum);\n        } while ((r & -r) != r);\n        return 0;\n    }\n};\n\ntemplate\
    \ <typename M>\nFoldableArray(long long, M) -> FoldableArray<M>;\ntemplate <class\
    \ R, typename M>\nFoldableArray(R&&, M) -> FoldableArray<M>;\ntemplate <typename\
    \ M>\nFoldableArray(std::initializer_list<typename M::S>, M) -> FoldableArray<M>;\n\
    \n/**\n * @brief RangeMaxQuery\n *\n * @tparam S \u578B\n */\ntemplate <typename\
    \ S>\nusing RMaxQ = FoldableArray<monoid::Max<S>>;\n/**\n * @brief RangeMinQuery\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RMinQ = FoldableArray<monoid::Min<S>>;\n\
    /**\n * @brief RangeSumQuery\n *\n * @tparam S \u578B\n */\ntemplate <typename\
    \ S>\nusing RSumQ = FoldableArray<monoid::Sum<S>>;\n/**\n * @brief RangeProdQuery\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RProdQ = FoldableArray<monoid::Prod<S>>;\n\
    /**\n * @brief RangeXorQuery\n *\n * @tparam S \u578B\n */\ntemplate <typename\
    \ S>\nusing RXorQ = FoldableArray<monoid::Xor<S>>;\n/**\n * @brief RangeGcdQuery\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RGcdQ = FoldableArray<monoid::Gcd<S>>;\n\
    #line 2 \"src/data_structures/lazy-foldable-array.hpp\"\n\n/**\n * @file lazy-foldable-array.hpp\n\
    \ * @brief \u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n */\n\
    \n#line 15 \"src/data_structures/lazy-foldable-array.hpp\"\n\n#line 18 \"src/data_structures/lazy-foldable-array.hpp\"\
    \n\n/**\n * @brief \u9045\u5EF6\u4F1D\u642C\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\
    \n *\n * \u4F8B:\n * LazyFoldableArray<acted_monoid::AffineSum<mint>> seg(v);\n\
    \ *\n * @tparam A \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9 (algebra/acted-monoid.hpp)\n\
    \ */\ntemplate <typename A>\nclass LazyFoldableArray {\n   public:\n    using\
    \ S = typename A::S;\n    using F = typename A::F;\n\n   private:\n    A a;\n\
    \    S op(const S& x, const S& y) const { return a.op(x, y); }\n    S e() const\
    \ { return a.e(); }\n    S mapping(const F& f, const S& x, long long l, long long\
    \ r) const { return acted_monoid::apply_mapping(a, f, x, l, r); }\n    F composition(const\
    \ F& f, const F& g) const { return a.composition(f, g); }\n    F id() const {\
    \ return a.id(); }\n\n    long long n, sz;\n    int height;\n    std::vector<S>\
    \ data;\n    std::vector<F> lazy;\n\n    void update(long long k) { data[k] =\
    \ op(data[2 * k], data[2 * k + 1]); }\n    void apply_node(long long k, int h,\
    \ const F& f) {\n        // \u672B\u5C3E\u306E\u8981\u7D20\u6570\u3092 2 \u3079\
    \u304D\u306B\u305D\u308D\u3048\u308B\u305F\u3081\u306E\u4F59\u308A\u306E\u90E8\
    \u5206\u306F\u533A\u9593\u306B\u542B\u3081\u306A\u3044\n        long long l =\
    \ std::min((k << h) & (sz - 1), n);\n        long long r = std::min(((k << h)\
    \ & (sz - 1)) + (1LL << h), n);\n        data[k] = mapping(f, data[k], l, r);\n\
    \        if (k < sz) lazy[k] = composition(f, lazy[k]);\n    }\n    void push(long\
    \ long k, int h) {\n        apply_node(2 * k, h - 1, lazy[k]);\n        apply_node(2\
    \ * k + 1, h - 1, lazy[k]);\n        lazy[k] = id();\n    }\n\n    class LazyFoldableArrayReference\
    \ {\n        LazyFoldableArray& segtree;\n        long long k;\n\n       public:\n\
    \        LazyFoldableArrayReference(LazyFoldableArray& segtree, long long k) :\
    \ segtree(segtree), k(k) {}\n        LazyFoldableArrayReference& operator=(const\
    \ S& x) {\n            segtree.set(k, x);\n            return *this;\n       \
    \ }\n        operator S() { return segtree.get(k); }\n    };\n\n    void construct_data()\
    \ {\n        sz = 1;\n        height = 0;\n        while (sz < n) {\n        \
    \    sz <<= 1;\n            height++;\n        }\n        data.assign(sz * 2,\
    \ e());\n        lazy.assign(sz * 2, id());\n    }\n\n   public:\n    /**\n  \
    \   * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     *\n     * @param\
    \ n \u8981\u7D20\u6570\n     * @param a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\
    \u30A4\u30C9\n     */\n    explicit LazyFoldableArray(long long n = 0, A a = A())\
    \ : a(std::move(a)), n(n) {\n        construct_data();\n    }\n    /**\n     *\
    \ @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     *\n     * @param v \u521D\
    \u671F\u306E\u8981\u7D20\n     * @param a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9\n     */\n#if __cplusplus >= 202002L\n    template <class R\
    \ = std::initializer_list<S>>\n        requires internal_traits::sized_constructible_range<R,\
    \ S>\n#else\n    template <class R = std::initializer_list<S>, ENABLE_IF_T(internal_traits::is_sized_constructible_range<R,\
    \ S>::value)>\n#endif\n    explicit LazyFoldableArray(R&& v, A a = A()) : LazyFoldableArray(internal_traits::range_size(v),\
    \ std::move(a)) {\n        long long k = sz;\n        for (auto&& x : v) data[k++]\
    \ = S(std::forward<decltype(x)>(x));\n        for (long long i = sz - 1; i > 0;\
    \ i--) update(i);\n    }\n\n    /**\n     * @brief \u8981\u7D20\u6570\u3092\u8FD4\
    \u3059\n     */\n    long long size() const { return n; }\n\n    /**\n     * @brief\
    \ \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\u3059\n \
    \    *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @return S\
    \ \u5024\n     */\n    S get(long long k) {\n        assert(0 <= k && k < n);\n\
    \        k += sz;\n        for (int h = height; h > 0; h--) {\n            push(k\
    \ >> h, h);\n        }\n        return data[k];\n    }\n    /**\n     * @brief\
    \ \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u3078\u306E\u53C2\u7167\u3092\u8FD4\
    \u3059\n     *\n     * @param k\n     * @return FoldableArrayReference \u8981\u7D20\
    \u3078\u306E\u53C2\u7167 \u4EE3\u5165\u3055\u308C\u308B\u3068set()\u304C\u547C\
    \u3070\u308C\u308B\n     */\n    LazyFoldableArrayReference operator[](long long\
    \ k) { return LazyFoldableArrayReference(*this, k); }\n\n    /**\n     * @brief\
    \ \u5185\u5BB9\u3092\u51FA\u529B\u3059\u308B\n     *\n     * @tparam CharT \u51FA\
    \u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\n     * @tparam Traits\
    \ \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\u7279\u6027\
    \n     * @param os \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\n     * @param rhs\
    \ \u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n     * @return std::basic_ostream<CharT,\
    \ Traits>& \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\n     */\n    template <class\
    \ CharT, class Traits>\n    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
    \ Traits>& os, LazyFoldableArray& rhs) {\n        for (long long i = 0; i < rhs.n;\
    \ i++) {\n            if (i != 0) os << CharT(' ');\n            os << rhs[i];\n\
    \        }\n        return os;\n    }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\
    \u308C\u305F\u8981\u7D20\u306E\u5024\u3092x\u306B\u66F4\u65B0\u3059\u308B\n  \
    \   *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @param x \u65B0\
    \u3057\u3044\u5024\n     */\n    void set(long long k, const S& x) {\n       \
    \ assert(0 <= k && k < n);\n        k += sz;\n        for (int h = height; h >\
    \ 0; h--) {\n            push(k >> h, h);\n        }\n        data[k] = x;\n \
    \       while (k >>= 1) update(k);\n    }\n\n    /**\n     * @brief [l, r)\u306E\
    \u533A\u9593\u306E\u7DCF\u7A4D\u3092\u8FD4\u3059\n     *\n     * @param l \u534A\
    \u958B\u533A\u9593\u306E\u958B\u59CB\n     * @param r \u534A\u958B\u533A\u9593\
    \u306E\u7D42\u7AEF 0<=l<=r<=n\n     * @return S \u7DCF\u7A4D\n     */\n    S prod(long\
    \ long l, long long r) {\n        assert(0 <= l && l <= r && r <= n);\n      \
    \  l += sz;\n        r += sz;\n        for (int h = height; h > 0; h--) {\n  \
    \          if (((l >> h) << h) != l) push(l >> h, h);\n            if (((r >>\
    \ h) << h) != r) push(r >> h, h);\n        }\n        S left_prod = e(), right_prod\
    \ = e();\n        while (l < r) {\n            if (l & 1) left_prod = op(left_prod,\
    \ data[l++]);\n            if (r & 1) right_prod = op(data[--r], right_prod);\n\
    \            l >>= 1;\n            r >>= 1;\n        }\n        return op(left_prod,\
    \ right_prod);\n    }\n    /**\n     * @brief \u3059\u3079\u3066\u306E\u8981\u7D20\
    \u306E\u7DCF\u7A4D\u3092\u8FD4\u3059\n     *\n     * @return S \u7DCF\u7A4D\n\
    \     */\n    S all_prod() const { return data[1]; }\n\n    /**\n     * @brief\
    \ \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u306Bf\u3092\u4F5C\u7528\
    \u3055\u305B\u308B\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n     * @param f \u4F5C\u7528\u7D20\n     */\n    void apply(long long k, const\
    \ F& f) {\n        assert(0 <= k && k < n);\n        k += sz;\n        for (int\
    \ h = height; h > 0; h--) {\n            push(k >> h, h);\n        }\n       \
    \ data[k] = mapping(f, data[k], k - sz, k - sz + 1);\n        while (k >>= 1)\
    \ update(k);\n    }\n    /**\n     * @brief [l, r)\u306E\u533A\u9593\u306E\u5024\
    \u306Bx\u3092\u4F5C\u7528\u3055\u305B\u308B\n     *\n     * @param l \u534A\u958B\
    \u533A\u9593\u306E\u958B\u59CB\n     * @param r \u534A\u958B\u533A\u9593\u306E\
    \u7D42\u7AEF 0<=l<=r<=n\n     * @param f \u4F5C\u7528\u7D20\n     */\n    void\
    \ apply(long long l, long long r, const F& f) {\n        assert(0 <= l && l <=\
    \ r && r <= n);\n        if (l == r) return;\n        l += sz;\n        r += sz;\n\
    \        for (int h = height; h > 0; h--) {\n            if (((l >> h) << h) !=\
    \ l) push(l >> h, h);\n            if (((r >> h) << h) != r) push(r >> h, h);\n\
    \        }\n        {\n            long long l2 = l, r2 = r;\n            int\
    \ h = 0;\n            while (l < r) {\n                if (l & 1) apply_node(l++,\
    \ h, f);\n                if (r & 1) apply_node(--r, h, f);\n                l\
    \ >>= 1;\n                r >>= 1;\n                h++;\n            }\n    \
    \        l = l2;\n            r = r2;\n        }\n        for (int h = 1; h <=\
    \ height; h++) {\n            if (((l >> h) << h) != l) update(l >> h);\n    \
    \        if (((r >> h) << h) != r) update((r - 1) >> h);\n        }\n    }\n\n\
    \    /**\n     * @brief (r = l or g(prod([l, r))) = true) and (r = n or g(prod([l,\
    \ r+1))) = false)\u3068\u306A\u308Br\u3092\u8FD4\u3059\n     * g\u304C\u5358\u8ABF\
    \u306A\u3089\u3001g(prod([l, r))) = true\u3068\u306A\u308B\u6700\u5927\u306Er\n\
    \     *\n     * @tparam G\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\
    \u59CB 0<=l<=n\n     * @param g \u5224\u5B9A\u95A2\u6570 g(e) = true\n     * @return\
    \ long long\n     */\n    template <typename G>\n    long long max_right(long\
    \ long l, G g) {\n        assert(g(e()));\n        assert(0 <= l && l <= n);\n\
    \        if (l == n) return n;\n        l += sz;\n        for (int h = height;\
    \ h > 0; h--) {\n            push(l >> h, h);\n        }\n        int h = 0;\n\
    \        while (l % 2 == 0) {\n            l >>= 1;\n            h++;\n      \
    \  }\n        S sum = e();\n        while (g(op(sum, data[l]))) {\n          \
    \  sum = op(sum, data[l]);\n            l++;\n            while (l % 2 == 0) {\n\
    \                l >>= 1;\n                h++;\n            }\n            if\
    \ (l == 1) return n;\n        }\n        while (l < sz) {\n            push(l,\
    \ h);\n            if (!g(op(sum, data[l * 2]))) {\n                l = l * 2;\n\
    \            } else {\n                sum = op(sum, data[l * 2]);\n         \
    \       l = l * 2 + 1;\n            }\n            h--;\n        }\n        return\
    \ l - sz;\n    }\n    /**\n     * @brief (l = 0 or g(prod([l, r))) = true) and\
    \ (l = r or g(prod([l-1, r))) = false)\u3068\u306A\u308Bl\u3092\u8FD4\u3059\n\
    \     * g\u304C\u5358\u8ABF\u306A\u3089\u3001g(prod([l, r))) = true\u3068\u306A\
    \u308B\u6700\u5C0F\u306El\n     *\n     * @tparam G\n     * @param r \u534A\u958B\
    \u533A\u9593\u306E\u7D42\u7AEF 0<=r<=n\n     * @param g \u5224\u5B9A\u95A2\u6570\
    \ g(e) = true\n     * @return long long\n     */\n    template <typename G>\n\
    \    long long min_left(long long r, G g) {\n        assert(g(e()));\n       \
    \ assert(0 <= r && r <= n);\n        if (r == 0) return 0;\n        r += sz;\n\
    \        for (int h = height; h > 0; h--) {\n            push((r - 1) >> h, h);\n\
    \        }\n        int h = 0;\n        S sum = e();\n        do {\n         \
    \   r--;\n            while (r > 1 && r % 2 == 1) {\n                r >>= 1;\n\
    \                h++;\n            }\n            if (!g(op(data[r], sum))) {\n\
    \                while (r < sz) {\n                    push(r, h);\n         \
    \           r = r * 2 + 1;\n                    h--;\n                    if (g(op(data[r],\
    \ sum))) {\n                        sum = op(data[r], sum);\n                \
    \        r--;\n                    }\n                }\n                return\
    \ r + 1 - sz;\n            }\n            sum = op(data[r], sum);\n        } while\
    \ ((r & -r) != r);\n        return 0;\n    }\n};\n\ntemplate <typename A>\nLazyFoldableArray(long\
    \ long, A) -> LazyFoldableArray<A>;\ntemplate <class R, typename A>\nLazyFoldableArray(R&&,\
    \ A) -> LazyFoldableArray<A>;\ntemplate <typename A>\nLazyFoldableArray(std::initializer_list<typename\
    \ A::S>, A) -> LazyFoldableArray<A>;\n\n/**\n * @brief \u533A\u9593\u6700\u5C0F\
    \u5024\u66F4\u65B0\u3001\u533A\u9593\u6700\u5C0F\u5024\n *\n * @tparam S \u578B\
    \n */\ntemplate <typename S>\nusing RChminMinQ = LazyFoldableArray<acted_monoid::ChminMin<S>>;\n\
    /**\n * @brief \u533A\u9593\u6700\u5927\u5024\u66F4\u65B0\u3001\u533A\u9593\u6700\
    \u5927\u5024\n *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RChmaxMaxQ\
    \ = LazyFoldableArray<acted_monoid::ChmaxMax<S>>;\n/**\n * @brief \u533A\u9593\
    \u52A0\u7B97\u3001\u533A\u9593\u6700\u5C0F\u5024\n *\n * @tparam S \u578B\n */\n\
    template <typename S>\nusing RAddMinQ = LazyFoldableArray<acted_monoid::AddMin<S>>;\n\
    /**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u6700\u5927\u5024\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RAddMaxQ = LazyFoldableArray<acted_monoid::AddMax<S>>;\n\
    /**\n * @brief \u533A\u9593\u52A0\u7B97\u3001\u533A\u9593\u548C\n *\n * @tparam\
    \ S \u578B\n */\ntemplate <typename S>\nusing RAddSumQ = LazyFoldableArray<acted_monoid::AddSum<S>>;\n\
    /**\n * @brief \u533A\u9593\u5909\u66F4\u3001\u533A\u9593\u6700\u5C0F\u5024\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RUpdateMinQ = LazyFoldableArray<acted_monoid::UpdateMin<S>>;\n\
    /**\n * @brief \u533A\u9593\u5909\u66F4\u3001\u533A\u9593\u6700\u5927\u5024\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RUpdateMaxQ = LazyFoldableArray<acted_monoid::UpdateMax<S>>;\n\
    /**\n * @brief \u533A\u9593\u5909\u66F4\u3001\u533A\u9593\u548C\n *\n * @tparam\
    \ S \u578B\n */\ntemplate <typename S>\nusing RUpdateSumQ = LazyFoldableArray<acted_monoid::UpdateSum<S>>;\n\
    #line 2 \"src/data_structures/segtree-beats.hpp\"\n\n/**\n * @file segtree-beats.hpp\n\
    \ * @brief Segment Tree Beats\n */\n\n#line 12 \"src/data_structures/segtree-beats.hpp\"\
    \n#include <tuple>\n#line 16 \"src/data_structures/segtree-beats.hpp\"\n\n#line\
    \ 2 \"src/algebra/beats-acted-monoid.hpp\"\n\n/**\n * @file beats-acted-monoid.hpp\n\
    \ * @brief Segment Tree Beats \u7528\u306E\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9\n *\n * \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\
    \ (algebra/acted-monoid.hpp) \u3068\u540C\u3058\u30E1\u30F3\u30D0\u3092\u6301\u3064\
    \u304C\u3001\n * mapping \u306F std::pair<bool, S> (\u4F5C\u7528\u306B\u5931\u6557\
    \u3057\u305F\u304B, \u4F5C\u7528\u5F8C\u306E\u5024) \u3092\u8FD4\u3059\n * data_structures/segtree-beats.hpp\
    \ \u306B\u6E21\u3057\u3066\u4F7F\u3046\n */\n\n#line 20 \"src/algebra/beats-acted-monoid.hpp\"\
    \n\n#line 22 \"src/algebra/beats-acted-monoid.hpp\"\n\nnamespace beats_acted_monoid\
    \ {\n\n/**\n * @brief \u533A\u9593 chmin\u3001\u533A\u9593\u548C\u30FB\u6700\u5927\
    \u5024\n *\n * \u4F5C\u7528\u7D20\u306F chmin \u3059\u308B\u5024 (x <- min(x,\
    \ f))\n * S(x) \u3067\u5024 x \u306E1\u8981\u7D20\u304B\u3089\u4F5C\u308A\u3001\
    sum, max1 \u3067\u533A\u9593\u548C\u30FB\u6700\u5927\u5024\u3092\u53D6\u5F97\u3059\
    \u308B\n * \u7A7A\u306E\u533A\u9593\u3067\u306F max1 = numeric_limits<T>::lowest()\n\
    \ * ChminChmaxAddSum \u3088\u308A\u8EFD\u3044\n *\n * @tparam T \u5024\u306E\u578B\
    \n */\ntemplate <typename T>\nstruct ChminSum {\n    static constexpr T lowest\
    \ = std::numeric_limits<T>::lowest();\n\n    struct S {\n        T sum;\n    \
    \    T max1, max2;       // \u6700\u5927\u5024\u30012\u756A\u76EE\u306E\u6700\u5927\
    \u5024 (\u306A\u3051\u308C\u3070 lowest)\n        long long max_cnt;  // \u6700\
    \u5927\u5024\u306E\u500B\u6570\n        constexpr S() : sum(0), max1(lowest),\
    \ max2(lowest), max_cnt(0) {}\n        constexpr S(const T& x) : sum(x), max1(x),\
    \ max2(lowest), max_cnt(1) {}\n    };\n    using F = T;\n\n    static constexpr\
    \ S op(const S& a, const S& b) {\n        S res;\n        res.sum = a.sum + b.sum;\n\
    \        if (a.max1 == b.max1) {\n            res.max1 = a.max1;\n           \
    \ res.max_cnt = a.max_cnt + b.max_cnt;\n            res.max2 = std::max(a.max2,\
    \ b.max2);\n        } else if (a.max1 > b.max1) {\n            res.max1 = a.max1;\n\
    \            res.max_cnt = a.max_cnt;\n            res.max2 = std::max(a.max2,\
    \ b.max1);\n        } else {\n            res.max1 = b.max1;\n            res.max_cnt\
    \ = b.max_cnt;\n            res.max2 = std::max(a.max1, b.max2);\n        }\n\
    \        return res;\n    }\n    static constexpr S e() { return S(); }\n    static\
    \ constexpr std::pair<bool, S> mapping(const F& f, const S& x) {\n        if (x.max1\
    \ <= f) return {false, x};\n        // \u6700\u5927\u5024\u3060\u3051\u304C\u5909\
    \u308F\u308B (\u5024\u304C 1 \u7A2E\u985E\u306A\u3089 f = lowest \u3067\u3082\u6210\
    \u529F\u3055\u305B\u308B)\n        if (x.max2 < f || x.max2 == lowest) {\n   \
    \         S res = x;\n            res.sum -= (x.max1 - f) * T(x.max_cnt);\n  \
    \          res.max1 = f;\n            return {false, res};\n        }\n      \
    \  return {true, x};\n    }\n    static constexpr F composition(const F& f, const\
    \ F& g) { return std::min(f, g); }\n    static constexpr F id() { return std::numeric_limits<T>::max();\
    \ }\n};\n\n/**\n * @brief \u533A\u9593 chmax\u3001\u533A\u9593\u548C\u30FB\u6700\
    \u5C0F\u5024\n *\n * \u4F5C\u7528\u7D20\u306F chmax \u3059\u308B\u5024 (x <- max(x,\
    \ f))\n * S(x) \u3067\u5024 x \u306E1\u8981\u7D20\u304B\u3089\u4F5C\u308A\u3001\
    sum, min1 \u3067\u533A\u9593\u548C\u30FB\u6700\u5C0F\u5024\u3092\u53D6\u5F97\u3059\
    \u308B\n * \u7A7A\u306E\u533A\u9593\u3067\u306F min1 = numeric_limits<T>::max()\n\
    \ * ChminChmaxAddSum \u3088\u308A\u8EFD\u3044\n *\n * @tparam T \u5024\u306E\u578B\
    \n */\ntemplate <typename T>\nstruct ChmaxSum {\n    static constexpr T highest\
    \ = std::numeric_limits<T>::max();\n\n    struct S {\n        T sum;\n       \
    \ T min1, min2;       // \u6700\u5C0F\u5024\u30012\u756A\u76EE\u306E\u6700\u5C0F\
    \u5024 (\u306A\u3051\u308C\u3070 highest)\n        long long min_cnt;  // \u6700\
    \u5C0F\u5024\u306E\u500B\u6570\n        constexpr S() : sum(0), min1(highest),\
    \ min2(highest), min_cnt(0) {}\n        constexpr S(const T& x) : sum(x), min1(x),\
    \ min2(highest), min_cnt(1) {}\n    };\n    using F = T;\n\n    static constexpr\
    \ S op(const S& a, const S& b) {\n        S res;\n        res.sum = a.sum + b.sum;\n\
    \        if (a.min1 == b.min1) {\n            res.min1 = a.min1;\n           \
    \ res.min_cnt = a.min_cnt + b.min_cnt;\n            res.min2 = std::min(a.min2,\
    \ b.min2);\n        } else if (a.min1 < b.min1) {\n            res.min1 = a.min1;\n\
    \            res.min_cnt = a.min_cnt;\n            res.min2 = std::min(a.min2,\
    \ b.min1);\n        } else {\n            res.min1 = b.min1;\n            res.min_cnt\
    \ = b.min_cnt;\n            res.min2 = std::min(a.min1, b.min2);\n        }\n\
    \        return res;\n    }\n    static constexpr S e() { return S(); }\n    static\
    \ constexpr std::pair<bool, S> mapping(const F& f, const S& x) {\n        if (x.min1\
    \ >= f) return {false, x};\n        // \u6700\u5C0F\u5024\u3060\u3051\u304C\u5909\
    \u308F\u308B (\u5024\u304C 1 \u7A2E\u985E\u306A\u3089 f = highest \u3067\u3082\
    \u6210\u529F\u3055\u305B\u308B)\n        if (x.min2 > f || x.min2 == highest)\
    \ {\n            S res = x;\n            res.sum += (f - x.min1) * T(x.min_cnt);\n\
    \            res.min1 = f;\n            return {false, res};\n        }\n    \
    \    return {true, x};\n    }\n    static constexpr F composition(const F& f,\
    \ const F& g) { return std::max(f, g); }\n    static constexpr F id() { return\
    \ std::numeric_limits<T>::lowest(); }\n};\n\n/**\n * @brief \u533A\u9593 chmin\u30FB\
    chmax\u30FB\u52A0\u7B97\u30FB\u4EE3\u5165\u3001\u533A\u9593\u548C\u30FB\u6700\u5927\
    \u5024\u30FB\u6700\u5C0F\u5024\n *\n * \u4F5C\u7528\u7D20 F = ClampAdd<T>{lb,\
    \ ub, add} \u306F x <- clamp(x + add, lb, ub) \u3092\u8868\u3059 (lb <= ub)\n\
    \ * chmin(b), chmax(b), add(b), update(b) \u3067\u4F5C\u308B\n * S(x) \u3067\u5024\
    \ x \u306E1\u8981\u7D20\u304B\u3089\u4F5C\u308A\u3001sum, max1, min1 \u3067\u533A\
    \u9593\u548C\u30FB\u6700\u5927\u5024\u30FB\u6700\u5C0F\u5024\u3092\u53D6\u5F97\
    \u3059\u308B\n * \u7A7A\u306E\u533A\u9593\u3067\u306F max1 = numeric_limits<T>::lowest(),\
    \ min1 = numeric_limits<T>::max()\n *\n * @tparam T \u5024\u306E\u578B (\u7B26\
    \u53F7\u4ED8\u304D\u6574\u6570\u3092\u60F3\u5B9A\u3059\u308B)\n */\ntemplate <typename\
    \ T>\nstruct ChminChmaxAddSum {\n    static constexpr T lowest = std::numeric_limits<T>::lowest();\n\
    \    static constexpr T highest = std::numeric_limits<T>::max();\n\n    struct\
    \ S {\n        T sum;\n        T max1, max2;                // \u6700\u5927\u5024\
    \u30012\u756A\u76EE\u306E\u6700\u5927\u5024 (\u306A\u3051\u308C\u3070 lowest)\n\
    \        T min1, min2;                // \u6700\u5C0F\u5024\u30012\u756A\u76EE\
    \u306E\u6700\u5C0F\u5024 (\u306A\u3051\u308C\u3070 highest)\n        long long\
    \ max_cnt, min_cnt;  // \u6700\u5927\u5024\u30FB\u6700\u5C0F\u5024\u306E\u500B\
    \u6570\n        constexpr S() : sum(0), max1(lowest), max2(lowest), min1(highest),\
    \ min2(highest), max_cnt(0), min_cnt(0) {}\n        constexpr S(const T& x) :\
    \ sum(x), max1(x), max2(lowest), min1(x), min2(highest), max_cnt(1), min_cnt(1)\
    \ {}\n    };\n    using F = ClampAdd<T>;\n\n    static constexpr F chmin(const\
    \ T& b) { return {lowest, b, T(0)}; }\n    static constexpr F chmax(const T& b)\
    \ { return {b, highest, T(0)}; }\n    static constexpr F add(const T& b) { return\
    \ {lowest, highest, b}; }\n    static constexpr F update(const T& b) { return\
    \ {b, b, T(0)}; }\n\n    static constexpr S op(const S& a, const S& b) {\n   \
    \     S res;\n        res.sum = a.sum + b.sum;\n        if (a.max1 == b.max1)\
    \ {\n            res.max1 = a.max1;\n            res.max_cnt = a.max_cnt + b.max_cnt;\n\
    \            res.max2 = std::max(a.max2, b.max2);\n        } else if (a.max1 >\
    \ b.max1) {\n            res.max1 = a.max1;\n            res.max_cnt = a.max_cnt;\n\
    \            res.max2 = std::max(a.max2, b.max1);\n        } else {\n        \
    \    res.max1 = b.max1;\n            res.max_cnt = b.max_cnt;\n            res.max2\
    \ = std::max(a.max1, b.max2);\n        }\n        if (a.min1 == b.min1) {\n  \
    \          res.min1 = a.min1;\n            res.min_cnt = a.min_cnt + b.min_cnt;\n\
    \            res.min2 = std::min(a.min2, b.min2);\n        } else if (a.min1 <\
    \ b.min1) {\n            res.min1 = a.min1;\n            res.min_cnt = a.min_cnt;\n\
    \            res.min2 = std::min(a.min2, b.min1);\n        } else {\n        \
    \    res.min1 = b.min1;\n            res.min_cnt = b.min_cnt;\n            res.min2\
    \ = std::min(a.min1, b.min2);\n        }\n        return res;\n    }\n    static\
    \ constexpr S e() { return S(); }\n    static constexpr std::pair<bool, S> mapping(const\
    \ F& f, const S& x, long long sz) {\n        if (x.max_cnt == 0) return {false,\
    \ x};\n        S res = x;\n        // \u52A0\u7B97 (\u756A\u5175\u306B\u306F\u8DB3\
    \u3055\u306A\u3044)\n        res.sum += f.add * T(sz);\n        res.max1 += f.add;\n\
    \        res.min1 += f.add;\n        if (res.max2 != lowest) res.max2 += f.add;\n\
    \        if (res.min2 != highest) res.min2 += f.add;\n        // \u5024\u304C\
    \ 1 \u7A2E\u985E\n        if (res.max1 == res.min1) {\n            T v = std::clamp(res.max1,\
    \ f.lb, f.ub);\n            res.max1 = res.min1 = v;\n            res.sum = v\
    \ * T(sz);\n            return {false, res};\n        }\n        // \u5024\u304C\
    \ 2 \u7A2E\u985E\n        if (res.max1 == res.min2) {\n            T hi = std::clamp(res.max1,\
    \ f.lb, f.ub), lo = std::clamp(res.min1, f.lb, f.ub);\n            if (hi == lo)\
    \ {\n                res.max1 = res.min1 = hi;\n                res.max2 = lowest;\n\
    \                res.min2 = highest;\n                res.max_cnt = res.min_cnt\
    \ = sz;\n                res.sum = hi * T(sz);\n            } else {\n       \
    \         res.max1 = res.min2 = hi;\n                res.min1 = res.max2 = lo;\n\
    \                res.sum = hi * T(res.max_cnt) + lo * T(res.min_cnt);\n      \
    \      }\n            return {false, res};\n        }\n        // \u5024\u304C\
    \ 3 \u7A2E\u985E\u4EE5\u4E0A: \u6700\u5927\u5024\u3068\u6700\u5C0F\u5024\u3060\
    \u3051\u304C\u5909\u308F\u308B\u5834\u5408\u4EE5\u5916\u306F\u5931\u6557\n   \
    \     if (f.ub <= res.max2 || f.lb >= res.min2) return {true, res};\n        if\
    \ (f.ub < res.max1) {\n            res.sum -= (res.max1 - f.ub) * T(res.max_cnt);\n\
    \            res.max1 = f.ub;\n        }\n        if (f.lb > res.min1) {\n   \
    \         res.sum += (f.lb - res.min1) * T(res.min_cnt);\n            res.min1\
    \ = f.lb;\n        }\n        return {false, res};\n    }\n    // g \u3092\u9069\
    \u7528\u3057\u305F\u5F8C\u306B f \u3092\u9069\u7528\u3059\u308B\n    static constexpr\
    \ F composition(const F& f, const F& g) { return monoid::ClampAddComposite<T>::op(f,\
    \ g); }\n    static constexpr F id() { return {lowest, highest, T(0)}; }\n};\n\
    \n/**\n * @brief \u533A\u9593 chmin\u30FBchmax\u30FB\u52A0\u7B97\u30FB\u4EE3\u5165\
    \u30010 \u4E57\u548C\u304B\u3089 K \u4E57\u548C\n * @tparam T \u6BD4\u8F03\u3059\
    \u308B\u5024\u306E\u578B (\u7B26\u53F7\u4ED8\u304D\u6574\u6570)\n * @tparam K\
    \ \u6700\u5927\u6B21\u6570\n * @tparam U \u4E57\u548C\u306E\u578B (modint \u3082\
    \u53EF)\n */\ntemplate <typename T = long long, long long K = 2, typename U =\
    \ T>\nstruct ChminChmaxAddPowerSum {\n    static_assert(K >= 0);\n    static_assert(std::is_integral_v<T>\
    \ && std::is_signed_v<T>);\n    static constexpr T lowest = std::numeric_limits<T>::lowest();\n\
    \    static constexpr T highest = std::numeric_limits<T>::max();\n    struct S\
    \ {\n        std::array<U, K + 1> val{};\n        T max1 = lowest, max2 = lowest,\
    \ min1 = highest, min2 = highest;\n        long long max_cnt = 0, min_cnt = 0;\n\
    \        constexpr S() = default;\n        constexpr S(const T& x) : max1(x),\
    \ min1(x), max_cnt(1), min_cnt(1) {\n            val[0] = U(1);\n            for\
    \ (long long i = 1; i <= K; ++i) val[i] = val[i - 1] * U(x);\n        }\n    \
    \    constexpr const U& operator[](long long i) const {\n            assert(0\
    \ <= i && i <= K);\n            return val[i];\n        }\n    };\n    using F\
    \ = ClampAdd<T>;\n    static constexpr F chmin(const T& b) { return {lowest, b,\
    \ T(0)}; }\n    static constexpr F chmax(const T& b) { return {b, highest, T(0)};\
    \ }\n    static constexpr F add(const T& b) { return {lowest, highest, b}; }\n\
    \    static constexpr F update(const T& b) { return {b, b, T(0)}; }\n    static\
    \ constexpr S op(const S& a, const S& b) {\n        if (a.max_cnt == 0) return\
    \ b;\n        if (b.max_cnt == 0) return a;\n        S res;\n        for (long\
    \ long i = 0; i <= K; ++i) res.val[i] = a.val[i] + b.val[i];\n        res.max1\
    \ = std::max(a.max1, b.max1);\n        res.max_cnt = (a.max1 == res.max1 ? a.max_cnt\
    \ : 0) + (b.max1 == res.max1 ? b.max_cnt : 0);\n        res.max2 = std::max(a.max1\
    \ == res.max1 ? a.max2 : a.max1, b.max1 == res.max1 ? b.max2 : b.max1);\n    \
    \    res.min1 = std::min(a.min1, b.min1);\n        res.min_cnt = (a.min1 == res.min1\
    \ ? a.min_cnt : 0) + (b.min1 == res.min1 ? b.min_cnt : 0);\n        res.min2 =\
    \ std::min(a.min1 == res.min1 ? a.min2 : a.min1, b.min1 == res.min1 ? b.min2 :\
    \ b.min1);\n        return res;\n    }\n    static constexpr S e() { return S();\
    \ }\n    static std::pair<bool, S> mapping(const F& f, const S& x, long long sz)\
    \ {\n        if (x.max_cnt == 0) return {false, x};\n        // \u5168\u8981\u7D20\
    \u304C\u540C\u3058\u5024\u306B\u306A\u308B\u5834\u5408\u306F\u3001\u52A0\u7B97\
    \u3084\u4E8C\u9805\u5C55\u958B\u3088\u308A\u5148\u306B\u51E6\u7406\u3059\u308B\
    \u3002\n        T lo = std::clamp(x.min1 + f.add, f.lb, f.ub);\n        T hi =\
    \ std::clamp(x.max1 + f.add, f.lb, f.ub);\n        if (lo == hi) {\n         \
    \   S res(lo);\n            for (auto& v : res.val) v *= U(sz);\n            res.max_cnt\
    \ = res.min_cnt = sz;\n            return {false, res};\n        }\n        S\
    \ res = x;\n        res.max1 += f.add;\n        res.min1 += f.add;\n        if\
    \ (res.max2 != lowest) res.max2 += f.add;\n        if (res.min2 != highest) res.min2\
    \ += f.add;\n        if (res.max1 != res.min2 && (f.ub <= res.max2 || f.lb >=\
    \ res.min2)) return {true, x};\n        if (f.add != T(0)) {\n            static\
    \ const auto binom = [] {\n                std::array<std::array<U, K + 1>, K\
    \ + 1> c{};\n                for (long long i = 0; i <= K; ++i) {\n          \
    \          c[i][0] = c[i][i] = U(1);\n                    for (long long j = 1;\
    \ j < i; ++j) c[i][j] = c[i - 1][j - 1] + c[i - 1][j];\n                }\n  \
    \              return c;\n            }();\n            std::array<U, K + 1> pw{};\n\
    \            pw[0] = U(1);\n            for (long long i = 1; i <= K; ++i) pw[i]\
    \ = pw[i - 1] * U(f.add);\n            res.val.fill(U(0));\n            for (long\
    \ long i = 0; i <= K; ++i)\n                for (long long j = 0; j <= i; ++j)\
    \ res.val[i] += binom[i][j] * pw[j] * x.val[i - j];\n        }\n        auto replace\
    \ = [&](T before, T after, long long count) {\n            U p(1), q(1);\n   \
    \         for (long long i = 1; i <= K; ++i) {\n                p *= U(before);\n\
    \                q *= U(after);\n                res.val[i] += (q - p) * U(count);\n\
    \            }\n        };\n        replace(res.max1, hi, res.max_cnt);\n    \
    \    replace(res.min1, lo, res.min_cnt);\n        if (res.max1 == res.min2) {\n\
    \            res.max2 = lo;\n            res.min2 = hi;\n        }\n        res.max1\
    \ = hi;\n        res.min1 = lo;\n        return {false, res};\n    }\n    static\
    \ constexpr F composition(const F& f, const F& g) { return monoid::ClampAddComposite<T>::op(f,\
    \ g); }\n    static constexpr F id() { return F(); }\n};\n\n/** @brief \u975E\u8CA0\
    \u6574\u6570\u3078\u306E\u533A\u9593 AND\u30FBOR\u3001\u533A\u9593\u6700\u5C0F\
    \u5024\u30FB\u6700\u5927\u5024 */\ntemplate <typename T = long long>\nstruct BitwiseAndOrMinMax\
    \ {\n    static_assert(std::is_integral_v<T> && !std::is_same_v<T, bool>);\n \
    \   static constexpr T mask = std::numeric_limits<T>::max();\n    struct S {\n\
    \        T min = mask, max = T(0), bit_and = mask, bit_or = T(0);\n        long\
    \ long size = 0;\n        constexpr S() = default;\n        constexpr S(T x) :\
    \ min(x), max(x), bit_and(x), bit_or(x), size(1) { assert(x >= T(0)); }\n    };\n\
    \    struct F {\n        T and_mask = mask, or_mask = T(0);\n    };\n    static\
    \ constexpr F bit_and(T b) {\n        assert(b >= T(0));\n        return {b, T(0)};\n\
    \    }\n    static constexpr F bit_or(T b) {\n        assert(b >= T(0));\n   \
    \     return {mask, b};\n    }\n    static constexpr S e() { return S(); }\n \
    \   static constexpr S op(const S& a, const S& b) {\n        if (a.size == 0)\
    \ return b;\n        if (b.size == 0) return a;\n        S res;\n        res.min\
    \ = std::min(a.min, b.min);\n        res.max = std::max(a.max, b.max);\n     \
    \   res.bit_and = a.bit_and & b.bit_and;\n        res.bit_or = a.bit_or | b.bit_or;\n\
    \        res.size = a.size + b.size;\n        return res;\n    }\n    static constexpr\
    \ std::pair<bool, S> mapping(const F& f, const S& x) {\n        if (x.size ==\
    \ 0) return {false, x};\n        T changed = static_cast<T>((mask ^ f.and_mask)\
    \ | f.or_mask);\n        if ((changed & (x.bit_and ^ x.bit_or)) != T(0)) return\
    \ {true, x};\n        S res = x;\n        res.min = (res.min & f.and_mask) | f.or_mask;\n\
    \        res.max = (res.max & f.and_mask) | f.or_mask;\n        res.bit_and =\
    \ (res.bit_and & f.and_mask) | f.or_mask;\n        res.bit_or = (res.bit_or &\
    \ f.and_mask) | f.or_mask;\n        return {false, res};\n    }\n    static constexpr\
    \ F composition(const F& f, const F& g) {\n        return {static_cast<T>(g.and_mask\
    \ & f.and_mask), static_cast<T>((g.or_mask & f.and_mask) | f.or_mask)};\n    }\n\
    \    static constexpr F id() { return F(); }\n};\n\n/** @brief \u975E\u8CA0\u6574\
    \u6570\u3078\u306E\u533A\u9593\u6574\u6570\u9664\u7B97\u30FB\u4EE3\u5165\u3001\
    \u533A\u9593\u548C\u30FB\u6700\u5C0F\u5024\u30FB\u6700\u5927\u5024 */\ntemplate\
    \ <typename T = long long, typename U = T>\nstruct DivUpdateSum {\n    static_assert(std::is_integral_v<T>\
    \ && !std::is_same_v<T, bool>);\n    struct S {\n        U sum = U(0);\n     \
    \   T min = std::numeric_limits<T>::max(), max = T(0);\n        long long size\
    \ = 0;\n        constexpr S() = default;\n        constexpr S(T x) : sum(U(x)),\
    \ min(x), max(x), size(1) { assert(x >= T(0)); }\n    };\n    struct F {\n   \
    \     T divisor = T(1);\n        std::optional<T> value;\n    };\n    static constexpr\
    \ F div(T d) {\n        assert(d >= T(1));\n        return {d, std::nullopt};\n\
    \    }\n    static constexpr F update(T b) {\n        assert(b >= T(0));\n   \
    \     return {T(1), b};\n    }\n    static constexpr S e() { return S(); }\n \
    \   static constexpr S op(const S& a, const S& b) {\n        S res;\n        res.sum\
    \ = a.sum + b.sum;\n        res.size = a.size + b.size;\n        res.min = std::min(a.min,\
    \ b.min);\n        res.max = std::max(a.max, b.max);\n        return res;\n  \
    \  }\n    static constexpr std::pair<bool, S> mapping(const F& f, const S& x)\
    \ {\n        if (x.size == 0 || (!f.value && f.divisor == T(1))) return {false,\
    \ x};\n        T lo = f.value ? *f.value : x.min / f.divisor;\n        T hi =\
    \ f.value ? *f.value : x.max / f.divisor;\n        if (lo != hi) return {true,\
    \ x};\n        S res(lo);\n        res.sum *= U(x.size);\n        res.size = x.size;\n\
    \        return {false, res};\n    }\n    static constexpr F composition(const\
    \ F& f, const F& g) {\n        if (f.value) return f;\n        if (g.value) return\
    \ update(*g.value / f.divisor);\n        // \u9664\u6570\u306E\u7A4D\u304C\u5024\
    \u57DF\u3092\u8D85\u3048\u308B\u306A\u3089\u3001\u3069\u306E\u975E\u8CA0\u5024\
    \u3082 0 \u306B\u306A\u308B\u3002\n        if (g.divisor > std::numeric_limits<T>::max()\
    \ / f.divisor) return update(T(0));\n        return div(g.divisor * f.divisor);\n\
    \    }\n    static constexpr F id() { return F(); }\n};\n\n/** @brief \u975E\u8CA0\
    \u6574\u6570\u3078\u306E\u533A\u9593 gcd\u30FB\u4EE3\u5165\u3001\u533A\u9593\u548C\
    \u30FB\u6700\u5C0F\u5024\u30FB\u6700\u5927\u5024 */\ntemplate <typename T = long\
    \ long, typename U = T>\nstruct GcdUpdateSum {\n    static_assert(std::is_integral_v<T>\
    \ && !std::is_same_v<T, bool>);\n    struct S {\n        U sum = U(0);\n     \
    \   T min = std::numeric_limits<T>::max(), max = T(0), lcm = T(1);\n        bool\
    \ lcm_overflow = false;\n        long long size = 0;\n        constexpr S() =\
    \ default;\n        constexpr S(T x) : sum(U(x)), min(x), max(x), lcm(x), size(1)\
    \ { assert(x >= T(0)); }\n    };\n    struct F {\n        T factor = T(0);\n \
    \       std::optional<T> value;\n    };\n    static constexpr F gcd(T b) {\n \
    \       assert(b >= T(0));\n        return {b, std::nullopt};\n    }\n    static\
    \ constexpr F update(T b) {\n        assert(b >= T(0));\n        return {T(0),\
    \ b};\n    }\n    static constexpr S e() { return S(); }\n    static constexpr\
    \ S op(const S& a, const S& b) {\n        if (a.size == 0) return b;\n       \
    \ if (b.size == 0) return a;\n        S res;\n        res.sum = a.sum + b.sum;\n\
    \        res.min = std::min(a.min, b.min);\n        res.max = std::max(a.max,\
    \ b.max);\n        res.size = a.size + b.size;\n        if (res.min == T(0)) {\n\
    \            res.lcm = T(0);\n        } else if (a.lcm_overflow || b.lcm_overflow)\
    \ {\n            res.lcm_overflow = true;\n        } else {\n            T v =\
    \ a.lcm / std::gcd(a.lcm, b.lcm);\n            if (v > std::numeric_limits<T>::max()\
    \ / b.lcm)\n                res.lcm_overflow = true;\n            else\n     \
    \           res.lcm = v * b.lcm;\n        }\n        return res;\n    }\n    static\
    \ constexpr std::pair<bool, S> mapping(const F& f, const S& x) {\n        if (x.size\
    \ == 0) return {false, x};\n        if (!f.value) {\n            if (f.factor\
    \ == T(0)) return {false, x};\n            if (x.min > T(0) && !x.lcm_overflow\
    \ && f.factor % x.lcm == T(0)) return {false, x};\n            if (x.min != x.max)\
    \ return {true, x};\n        }\n        T value = f.value ? *f.value : std::gcd(x.min,\
    \ f.factor);\n        S res(value);\n        res.sum *= U(x.size);\n        res.size\
    \ = x.size;\n        return {false, res};\n    }\n    static constexpr F composition(const\
    \ F& f, const F& g) {\n        if (f.value) return f;\n        if (g.value) return\
    \ update(std::gcd(*g.value, f.factor));\n        return gcd(std::gcd(f.factor,\
    \ g.factor));\n    }\n    static constexpr F id() { return F(); }\n};\n\n}  //\
    \ namespace beats_acted_monoid\n#line 20 \"src/data_structures/segtree-beats.hpp\"\
    \n\n/**\n * @brief Segment Tree Beats\n *\n * \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9 (algebra/acted-monoid.hpp) \u3068\u540C\u3058\u5F62\u306E\u578B\
    \u3092\u53D7\u3051\u53D6\u308B\u304C\u3001\n * mapping \u306F std::pair<bool,\
    \ S> (\u4F5C\u7528\u306B\u5931\u6557\u3057\u305F\u304B, \u4F5C\u7528\u5F8C\u306E\
    \u5024) \u3092\u8FD4\u3059\n * \u5931\u6557\u3057\u305F\u5834\u5408\u306F\u5B50\
    \u306B\u4F1D\u642C\u3057\u3066\u304B\u3089\u8A08\u7B97\u3057\u76F4\u3059\n *\n\
    \ * @tparam A \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\n */\ntemplate\
    \ <typename A>\nclass SegTreeBeats {\n   public:\n    using S = typename A::S;\n\
    \    using F = typename A::F;\n\n   private:\n    A a;\n    S op(const S& x, const\
    \ S& y) const { return a.op(x, y); }\n    S e() const { return a.e(); }\n    std::pair<bool,\
    \ S> mapping(const F& f, const S& x, long long l, long long r) const { return\
    \ acted_monoid::apply_mapping(a, f, x, l, r); }\n    F composition(const F& f,\
    \ const F& g) const { return a.composition(f, g); }\n    F id() const { return\
    \ a.id(); }\n\n    long long n, sz;\n    int height;\n    std::vector<S> data;\n\
    \    std::vector<int> fail;\n    std::vector<F> lazy;\n\n    void update(long\
    \ long k) {\n        data[k] = op(data[2 * k], data[2 * k + 1]);\n        fail[k]\
    \ = false;\n    }\n    void apply_node(long long k, int h, const F& f) {\n   \
    \     // \u672B\u5C3E\u306E\u8981\u7D20\u6570\u3092 2 \u3079\u304D\u306B\u305D\
    \u308D\u3048\u308B\u305F\u3081\u306E\u4F59\u308A\u306E\u90E8\u5206\u306F\u533A\
    \u9593\u306B\u542B\u3081\u306A\u3044\n        long long l = std::min((k << h)\
    \ & (sz - 1), n);\n        long long r = std::min(((k << h) & (sz - 1)) + (1LL\
    \ << h), n);\n        std::tie(fail[k], data[k]) = mapping(f, data[k], l, r);\n\
    \        if (k < sz) {\n            lazy[k] = composition(f, lazy[k]);\n     \
    \       if (fail[k]) {\n                push(k, h);\n                update(k);\n\
    \            }\n        }\n    }\n    void push(long long k, int h) {\n      \
    \  apply_node(2 * k, h - 1, lazy[k]);\n        apply_node(2 * k + 1, h - 1, lazy[k]);\n\
    \        lazy[k] = id();\n    }\n\n    class SegTreeBeatsReference {\n       \
    \ SegTreeBeats& segtree;\n        long long k;\n\n       public:\n        SegTreeBeatsReference(SegTreeBeats&\
    \ segtree, long long k) : segtree(segtree), k(k) {}\n        SegTreeBeatsReference&\
    \ operator=(const S& x) {\n            segtree.set(k, x);\n            return\
    \ *this;\n        }\n        operator S() { return segtree.get(k); }\n    };\n\
    \n    void construct_data() {\n        sz = 1;\n        height = 0;\n        while\
    \ (sz < n) {\n            sz <<= 1;\n            height++;\n        }\n      \
    \  data.assign(sz * 2, e());\n        fail.assign(sz * 2, false);\n        lazy.assign(sz\
    \ * 2, id());\n    }\n\n   public:\n    /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\
    \u30E9\u30AF\u30BF\n     *\n     * @param n \u8981\u7D20\u6570\n     * @param\
    \ a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\n     */\n    explicit\
    \ SegTreeBeats(long long n = 0, A a = A()) : a(std::move(a)), n(n) {\n       \
    \ construct_data();\n    }\n    /**\n     * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF\n     *\n     * @param v \u521D\u671F\u306E\u8981\u7D20\n     * @param\
    \ a \u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\n     */\n#if __cplusplus\
    \ >= 202002L\n    template <class R = std::initializer_list<S>>\n        requires\
    \ internal_traits::sized_constructible_range<R, S>\n#else\n    template <class\
    \ R = std::initializer_list<S>, ENABLE_IF_T(internal_traits::is_sized_constructible_range<R,\
    \ S>::value)>\n#endif\n    explicit SegTreeBeats(R&& v, A a = A()) : SegTreeBeats(internal_traits::range_size(v),\
    \ std::move(a)) {\n        long long k = sz;\n        for (auto&& x : v) data[k++]\
    \ = S(std::forward<decltype(x)>(x));\n        for (long long i = sz - 1; i > 0;\
    \ i--) update(i);\n    }\n\n    /**\n     * @brief \u8981\u7D20\u6570\u3092\u8FD4\
    \u3059\n     */\n    long long size() const { return n; }\n\n    /**\n     * @brief\
    \ \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u3092\u8FD4\u3059\n \
    \    *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @return S\
    \ \u5024\n     */\n    S get(long long k) {\n        assert(0 <= k && k < n);\n\
    \        k += sz;\n        for (int h = height; h > 0; h--) {\n            push(k\
    \ >> h, h);\n        }\n        return data[k];\n    }\n    /**\n     * @brief\
    \ \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u3078\u306E\u53C2\u7167\u3092\u8FD4\
    \u3059\n     *\n     * @param k\n     * @return FoldableArrayReference \u8981\u7D20\
    \u3078\u306E\u53C2\u7167 \u4EE3\u5165\u3055\u308C\u308B\u3068set()\u304C\u547C\
    \u3070\u308C\u308B\n     */\n    SegTreeBeatsReference operator[](long long k)\
    \ { return SegTreeBeatsReference(*this, k); }\n\n    /**\n     * @brief \u5185\
    \u5BB9\u3092\u51FA\u529B\u3059\u308B\n     *\n     * @tparam CharT \u51FA\u529B\
    \u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\n     * @tparam Traits\
    \ \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\u7279\u6027\
    \n     * @param os \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\n     * @param rhs\
    \ \u30BB\u30B0\u30E1\u30F3\u30C8\u6728\n     * @return std::basic_ostream<CharT,\
    \ Traits>& \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\n     */\n    template <class\
    \ CharT, class Traits>\n    friend std::basic_ostream<CharT, Traits>& operator<<(std::basic_ostream<CharT,\
    \ Traits>& os, SegTreeBeats& rhs) {\n        for (long long i = 0; i < rhs.n;\
    \ i++) {\n            if (i != 0) os << CharT(' ');\n            os << rhs[i];\n\
    \        }\n        return os;\n    }\n\n    /**\n     * @brief \u6307\u5B9A\u3055\
    \u308C\u305F\u8981\u7D20\u306E\u5024\u3092x\u306B\u66F4\u65B0\u3059\u308B\n  \
    \   *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     * @param x \u65B0\
    \u3057\u3044\u5024\n     */\n    void set(long long k, const S& x) {\n       \
    \ assert(0 <= k && k < n);\n        k += sz;\n        for (int h = height; h >\
    \ 0; h--) {\n            push(k >> h, h);\n        }\n        data[k] = x;\n \
    \       while (k >>= 1) update(k);\n    }\n\n    /**\n     * @brief [l, r)\u306E\
    \u533A\u9593\u306E\u7DCF\u7A4D\u3092\u8FD4\u3059\n     *\n     * @param l \u534A\
    \u958B\u533A\u9593\u306E\u958B\u59CB\n     * @param r \u534A\u958B\u533A\u9593\
    \u306E\u7D42\u7AEF\n     * @return S \u7DCF\u7A4D\n     */\n    S prod(long long\
    \ l, long long r) {\n        assert(0 <= l && l <= r && r <= n);\n        l +=\
    \ sz;\n        r += sz;\n        for (int h = height; h > 0; h--) {\n        \
    \    if (((l >> h) << h) != l) push(l >> h, h);\n            if (((r >> h) <<\
    \ h) != r) push(r >> h, h);\n        }\n        S left_prod = e(), right_prod\
    \ = e();\n        while (l < r) {\n            if (l & 1) left_prod = op(left_prod,\
    \ data[l++]);\n            if (r & 1) right_prod = op(data[--r], right_prod);\n\
    \            l >>= 1;\n            r >>= 1;\n        }\n        return op(left_prod,\
    \ right_prod);\n    }\n    /**\n     * @brief \u3059\u3079\u3066\u306E\u8981\u7D20\
    \u306E\u7DCF\u7A4D\u3092\u8FD4\u3059\n     *\n     * @return S \u7DCF\u7A4D\n\
    \     */\n    S all_prod() const { return data[1]; }\n\n    /**\n     * @brief\
    \ \u6307\u5B9A\u3055\u308C\u305F\u8981\u7D20\u306E\u5024\u306Bx\u3092\u4F5C\u7528\
    \u3055\u305B\u308B\n     *\n     * @param k \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n     * @param x \u4F5C\u7528\u7D20\n     */\n    void apply(long long k, const\
    \ F& f) {\n        assert(0 <= k && k < n);\n        k += sz;\n        for (int\
    \ h = height; h > 0; h--) {\n            push(k >> h, h);\n        }\n       \
    \ data[k] = mapping(f, data[k], k - sz, k - sz + 1).second;\n        while (k\
    \ >>= 1) update(k);\n    }\n    /**\n     * @brief [l, r)\u306E\u533A\u9593\u306E\
    \u5024\u306Bx\u3092\u4F5C\u7528\u3055\u305B\u308B\n     *\n     * @param l \u534A\
    \u958B\u533A\u9593\u306E\u958B\u59CB\n     * @param r \u534A\u958B\u533A\u9593\
    \u306E\u7D42\u7AEF\n     * @param f \u4F5C\u7528\u7D20\n     */\n    void apply(long\
    \ long l, long long r, const F& f) {\n        assert(0 <= l && l <= r && r <=\
    \ n);\n        if (l == r) return;\n        l += sz;\n        r += sz;\n     \
    \   for (int h = height; h > 0; h--) {\n            if (((l >> h) << h) != l)\
    \ push(l >> h, h);\n            if (((r >> h) << h) != r) push(r >> h, h);\n \
    \       }\n        {\n            long long l2 = l, r2 = r;\n            int h\
    \ = 0;\n            while (l < r) {\n                if (l & 1) apply_node(l++,\
    \ h, f);\n                if (r & 1) apply_node(--r, h, f);\n                l\
    \ >>= 1;\n                r >>= 1;\n                h++;\n            }\n    \
    \        l = l2;\n            r = r2;\n        }\n        for (int h = 1; h <=\
    \ height; h++) {\n            if (((l >> h) << h) != l) update(l >> h);\n    \
    \        if (((r >> h) << h) != r) update((r - 1) >> h);\n        }\n    }\n\n\
    \    /**\n     * @brief (r = l or g(prod([l, r))) = true) and (r = n or g(prod([l,\
    \ r+1))) = false)\u3068\u306A\u308Br\u3092\u8FD4\u3059\n     * g\u304C\u5358\u8ABF\
    \u306A\u3089\u3001g(prod([l, r))) = true\u3068\u306A\u308B\u6700\u5927\u306Er\n\
    \     *\n     * @tparam G\n     * @param l \u534A\u958B\u533A\u9593\u306E\u958B\
    \u59CB\n     * @param g \u5224\u5B9A\u95A2\u6570 g(e) = true\n     * @return long\
    \ long\n     */\n    template <typename G>\n    long long max_right(long long\
    \ l, G g) {\n        assert(g(e()));\n        assert(0 <= l && l <= n);\n    \
    \    if (l == n) return n;\n        l += sz;\n        for (int h = height; h >\
    \ 0; h--) {\n            push(l >> h, h);\n        }\n        int h = 0;\n   \
    \     while (l % 2 == 0) {\n            l >>= 1;\n            h++;\n        }\n\
    \        S sum = e();\n        while (g(op(sum, data[l]))) {\n            sum\
    \ = op(sum, data[l]);\n            l++;\n            while (l % 2 == 0) {\n  \
    \              l >>= 1;\n                h++;\n            }\n            if (l\
    \ == 1) return n;\n        }\n        while (l < sz) {\n            push(l, h);\n\
    \            if (!g(op(sum, data[l * 2]))) {\n                l = l * 2;\n   \
    \         } else {\n                sum = op(sum, data[l * 2]);\n            \
    \    l = l * 2 + 1;\n            }\n            h--;\n        }\n        return\
    \ l - sz;\n    }\n    /**\n     * @brief (l = 0 or g(prod([l, r))) = true) and\
    \ (l = r or g(prod([l-1, r))) = false)\u3068\u306A\u308Bl\u3092\u8FD4\u3059\n\
    \     * g\u304C\u5358\u8ABF\u306A\u3089\u3001g(prod([l, r))) = true\u3068\u306A\
    \u308B\u6700\u5C0F\u306El\n     *\n     * @tparam G\n     * @param r \u534A\u958B\
    \u533A\u9593\u306E\u7D42\u7AEF\n     * @param g \u5224\u5B9A\u95A2\u6570 g(e)\
    \ = true\n     * @return long long\n     */\n    template <typename G>\n    long\
    \ long min_left(long long r, G g) {\n        assert(g(e()));\n        assert(0\
    \ <= r && r <= n);\n        if (r == 0) return 0;\n        r += sz;\n        for\
    \ (int h = height; h > 0; h--) {\n            push((r - 1) >> h, h);\n       \
    \ }\n        int h = 0;\n        S sum = e();\n        do {\n            r--;\n\
    \            while (r > 1 && r % 2 == 1) {\n                r >>= 1;\n       \
    \         h++;\n            }\n            if (!g(op(data[r], sum))) {\n     \
    \           while (r < sz) {\n                    push(r, h);\n              \
    \      r = r * 2 + 1;\n                    h--;\n                    if (g(op(data[r],\
    \ sum))) {\n                        sum = op(data[r], sum);\n                \
    \        r--;\n                    }\n                }\n                return\
    \ r + 1 - sz;\n            }\n            sum = op(data[r], sum);\n        } while\
    \ ((r & -r) != r);\n        return 0;\n    }\n};\n\ntemplate <typename A>\nSegTreeBeats(long\
    \ long, A) -> SegTreeBeats<A>;\ntemplate <class R, typename A>\nSegTreeBeats(R&&,\
    \ A) -> SegTreeBeats<A>;\ntemplate <typename A>\nSegTreeBeats(std::initializer_list<typename\
    \ A::S>, A) -> SegTreeBeats<A>;\n\n/**\n * @brief \u533A\u9593 chmin\u3001\u533A\
    \u9593\u548C\u30FB\u6700\u5927\u5024\n *\n * @tparam S \u578B\n */\ntemplate <typename\
    \ S>\nusing RChminSumQ = SegTreeBeats<beats_acted_monoid::ChminSum<S>>;\n/**\n\
    \ * @brief \u533A\u9593 chmax\u3001\u533A\u9593\u548C\u30FB\u6700\u5C0F\u5024\n\
    \ *\n * @tparam S \u578B\n */\ntemplate <typename S>\nusing RChmaxSumQ = SegTreeBeats<beats_acted_monoid::ChmaxSum<S>>;\n\
    /**\n * @brief \u533A\u9593 chmin\u30FBchmax\u30FB\u52A0\u7B97\u30FB\u4EE3\u5165\
    \u3001\u533A\u9593\u548C\u30FB\u6700\u5927\u5024\u30FB\u6700\u5C0F\u5024\n *\n\
    \ * @tparam S \u578B\n */\ntemplate <typename S>\nusing RChminChmaxAddSumQ = SegTreeBeats<beats_acted_monoid::ChminChmaxAddSum<S>>;\n\
    #line 2 \"src/geometry/vector.hpp\"\n\n/**\n * @file vector.hpp\n * @brief \u5E7E\
    \u4F55\u30D9\u30AF\u30C8\u30EB\n */\n\n#line 10 \"src/geometry/vector.hpp\"\n\
    #include <cmath>\n#line 15 \"src/geometry/vector.hpp\"\n\n#line 17 \"src/geometry/vector.hpp\"\
    \n\n/**\n * @brief \u5E7E\u4F55\u5B66\u3068\u3057\u3066\u306E\u30D9\u30AF\u30C8\
    \u30EB\n *\n * @tparam T \u578B \u7701\u7565\u3057\u305F\u3089double\n * @tparam\
    \ Dim \u6B21\u5143 \u7701\u7565\u3057\u305F\u30892\n */\ntemplate <typename T\
    \ = double, int Dim = 2, ENABLE_IF_T(std::is_scalar_v<T> && (Dim > 0))>\nstruct\
    \ Vector {\n    std::array<T, Dim> v;  //!< \u30D9\u30AF\u30C8\u30EB\u306E\u6210\
    \u5206\u8868\u793A\n\n    /**\n     * @brief \u30C7\u30D5\u30A9\u30EB\u30C8\u30B3\
    \u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     * \u30BC\u30ED\u30D9\u30AF\u30C8\u30EB\
    \n     */\n    constexpr Vector() noexcept : v() {}\n    /**\n     * @brief \u53EF\
    \u5909\u9577\u5F15\u6570\u306B\u3088\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\
    \u30BF\n     *\n     * \u5404\u6210\u5206\u3092 T \u306B\u5909\u63DB\u3057\u3066\
    \u5165\u308C\u308B (Vector(1, 2.5) \u306E\u3088\u3046\u306B\u578B\u304C\u6DF7\u3056\
    \u3063\u3066\u3082\u7E2E\u5C0F\u5909\u63DB\u306E\u8B66\u544A\u3092\u51FA\u3055\
    \u306A\u3044)\n     * @tparam Args\n     */\n    template <typename... Args>\n\
    \    constexpr Vector(Args... args) noexcept : v{static_cast<T>(args)...} {}\n\
    \n    /**\n     * @brief i\u756A\u76EE\u306E\u6210\u5206\u3092\u8FD4\u3059\n \
    \    *\n     * @param i\n     * @return T&\n     */\n    constexpr T& operator[](long\
    \ long i) noexcept {\n        return v[i];\n    }\n    /**\n     * @brief i\u756A\
    \u76EE\u306E\u6210\u5206\u3092\u8FD4\u3059\n     *\n     * @param i\n     * @return\
    \ T&\n     */\n    constexpr const T& operator[](long long i) const noexcept {\n\
    \        return v[i];\n    }\n\n    /**\n     * @brief \u52A0\u7B97\u4EE3\u5165\
    \u6F14\u7B97\u5B50\n     *\n     * @param rhs\n     * @return Vector&\n     */\n\
    \    constexpr Vector& operator+=(const Vector& rhs) noexcept {\n        for (int\
    \ i = 0; i < Dim; i++) v[i] += rhs[i];\n        return *this;\n    }\n    /**\n\
    \     * @brief \u6E1B\u7B97\u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n     * @param\
    \ rhs\n     * @return Vector&\n     */\n    constexpr Vector& operator-=(const\
    \ Vector& rhs) noexcept {\n        for (int i = 0; i < Dim; i++) v[i] -= rhs.v[i];\n\
    \        return *this;\n    }\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\
    \u500D\u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n     * @param coef\n     * @return\
    \ Vector&\n     */\n    constexpr Vector& operator*=(const T& coef) noexcept {\n\
    \        for (int i = 0; i < Dim; i++) v[i] *= coef;\n        return *this;\n\
    \    }\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\u306E\u9006\u6570\u500D\
    \u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n     * @param coef\n     * @return Vector&\n\
    \     */\n    constexpr Vector& operator/=(const T& coef) {\n        for (int\
    \ i = 0; i < Dim; i++) {\n            if constexpr (std::is_integral_v<T>) {\n\
    \                assert(v[i] % coef == 0 && \"Vector::operator/= : coef must be\
    \ a divisor of all elements\");\n            }\n            v[i] /= coef;\n  \
    \      }\n        return *this;\n    }\n\n    /**\n     * @brief \u5358\u9805\u30D7\
    \u30E9\u30B9\u6F14\u7B97\u5B50\n     *\n     * @return Vector\n     */\n    [[nodiscard]]\n\
    \    constexpr Vector operator+() const noexcept {\n        return *this;\n  \
    \  }\n    /**\n     * @brief \u5358\u9805\u30DE\u30A4\u30CA\u30B9\u6F14\u7B97\u5B50\
    \n     *\n     * @return Vector\n     */\n    [[nodiscard]]\n    constexpr Vector\
    \ operator-() const noexcept {\n        return *this * (-1);\n    }\n\n    /**\n\
    \     * @brief \u52A0\u7B97\u6F14\u7B97\u5B50\n     *\n     * @param lhs\n   \
    \  * @param rhs\n     * @return Vector\n     */\n    [[nodiscard]]\n    friend\
    \ constexpr Vector operator+(const Vector& lhs, const Vector& rhs) noexcept {\n\
    \        return std::move(Vector(lhs) += rhs);\n    }\n\n    /**\n     * @brief\
    \ \u6E1B\u7B97\u6F14\u7B97\u5B50\n     *\n     * @param lhs\n     * @param rhs\n\
    \     * @return Vector\n     */\n    [[nodiscard]]\n    friend constexpr Vector\
    \ operator-(const Vector& lhs, const Vector& rhs) noexcept {\n        return std::move(Vector(lhs)\
    \ -= rhs);\n    }\n\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\u500D\u6F14\
    \u7B97\u5B50\n     *\n     * @param lhs\n     * @param coef\n     * @return Vector\n\
    \     */\n    [[nodiscard]]\n    friend constexpr Vector operator*(const Vector&\
    \ lhs, const T& coef) noexcept {\n        return std::move(Vector(lhs) *= coef);\n\
    \    }\n\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\u500D\u6F14\u7B97\u5B50\
    \n     *\n     * @param coef\n     * @param rhs\n     * @return Vector\n     */\n\
    \    [[nodiscard]]\n    friend constexpr Vector operator*(const T& coef, const\
    \ Vector& rhs) noexcept {\n        return std::move(Vector(rhs) *= coef);\n  \
    \  }\n\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\u306E\u9006\u6570\u500D\
    \u6F14\u7B97\u5B50\n     *\n     * @param lhs\n     * @param coef\n     * @return\
    \ Vector\n     */\n    [[nodiscard]]\n    friend constexpr Vector operator/(const\
    \ Vector& lhs, const T& coef) {\n        return std::move(Vector(lhs) /= coef);\n\
    \    }\n\n    /**\n     * @brief \u7B49\u4FA1\u6F14\u7B97\u5B50\n     *\n    \
    \ * @param lhs\n     * @param rhs\n     * @return bool\n     */\n    [[nodiscard]]\n\
    \    friend constexpr bool operator==(const Vector& lhs, const Vector& rhs) noexcept\
    \ {\n        return lhs.v == rhs.v;\n    }\n\n    /**\n     * @brief \u975E\u7B49\
    \u4FA1\u6F14\u7B97\u5B50\n     *\n     * @param lhs\n     * @param rhs\n     *\
    \ @return bool\n     */\n    [[nodiscard]]\n    friend constexpr bool operator!=(const\
    \ Vector& lhs, const Vector& rhs) noexcept {\n        return lhs.v != rhs.v;\n\
    \    }\n\n    /**\n     * @brief \u5C0F\u306A\u308A\u6F14\u7B97\u5B50\n     *\n\
    \     * @param lhs\n     * @param rhs\n     * @return bool\n     */\n    [[nodiscard]]\n\
    \    friend constexpr bool operator<(const Vector& lhs, const Vector& rhs) noexcept\
    \ {\n        return lhs.v < rhs.v;\n    }\n    /**\n     * @brief \u5927\u306A\
    \u308A\u6F14\u7B97\u5B50\n     *\n     * @param lhs\n     * @param rhs\n     *\
    \ @return bool\n     */\n    [[nodiscard]]\n    friend constexpr bool operator>(const\
    \ Vector& lhs, const Vector& rhs) noexcept {\n        return lhs.v > rhs.v;\n\
    \    }\n    /**\n     * @brief \u5C0F\u306A\u308A\u30A4\u30B3\u30FC\u30EB\u6F14\
    \u7B97\u5B50\n     *\n     * @param lhs\n     * @param rhs\n     * @return bool\n\
    \     */\n    [[nodiscard]]\n    friend constexpr bool operator<=(const Vector&\
    \ lhs, const Vector& rhs) noexcept {\n        return lhs.v <= rhs.v;\n    }\n\
    \    /**\n     * @brief \u5927\u306A\u308A\u30A4\u30B3\u30FC\u30EB\u6F14\u7B97\
    \u5B50\n     *\n     * @param lhs\n     * @param rhs\n     * @return bool\n  \
    \   */\n    [[nodiscard]]\n    friend constexpr bool operator>=(const Vector&\
    \ lhs, const Vector& rhs) noexcept {\n        return lhs.v >= rhs.v;\n    }\n\n\
    \    /**\n     * @brief \u5165\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u304B\u3089\
    \u306E\u8AAD\u307F\u8FBC\u307F\n     *\n     * @tparam CharT \u5165\u529B\u30B9\
    \u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\n     * @tparam Traits \u5165\
    \u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\u7279\u6027\n   \
    \  * @param is\n     * @param rhs\n     * @return std::basic_istream<CharT, Traits>&\n\
    \     */\n    template <class CharT, class Traits>\n    friend std::basic_istream<CharT,\
    \ Traits>& operator>>(std::basic_istream<CharT, Traits>& is, Vector& rhs) {\n\
    \        for (int i = 0; i < Dim; i++) is >> rhs.v[i];\n        return is;\n \
    \   }\n    /**\n     * @brief \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u3078\
    \u306E\u66F8\u304D\u8FBC\u307F\n     *\n     * @tparam CharT \u51FA\u529B\u30B9\
    \u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\n     * @tparam Traits \u51FA\
    \u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u306E\u6587\u5B57\u578B\u7279\u6027\n   \
    \  * @param is\n     * @param rhs\n     * @return std::basic_ostream<CharT, Traits>&\n\
    \     */\n    template <class CharT, class Traits>\n    friend std::basic_ostream<CharT,\
    \ Traits>& operator<<(std::basic_ostream<CharT, Traits>& os, const Vector& rhs)\
    \ {\n        for (int i = 0; i < Dim; i++) {\n            if (i != 0) os << CharT('\
    \ ');\n            os << rhs.v[i];\n        }\n        return os;\n    }\n\n \
    \   /**\n     * @brief \u5185\u7A4D\n     *\n     * @param lhs\n     * @param\
    \ rhs\n     * @return T\n     */\n    friend constexpr T dot(const Vector& lhs,\
    \ const Vector& rhs) noexcept {\n        T ret = 0;\n        for (int i = 0; i\
    \ < Dim; i++) ret += lhs[i] * rhs[i];\n        return ret;\n    }\n\n    /**\n\
    \     * @brief \u7D76\u5BFE\u5024\u306E2\u4E57\n     *\n     * @return T\n   \
    \  */\n    constexpr T squared_norm() const noexcept {\n        return dot(*this,\
    \ *this);\n    }\n    /**\n     * @brief \u7D76\u5BFE\u5024\n     *\n     * @return\
    \ double\n     */\n    constexpr double abs() const noexcept {\n        return\
    \ std::sqrt(squared_norm());\n    }\n};\n\n/**\n * @brief \u6210\u5206\u304B\u3089\
    \u4F5C\u308B\u3068\u304D\u306E\u63A8\u8AD6\u30AC\u30A4\u30C9\u3002\u578B\u306F\
    \u6210\u5206\u306E\u5171\u901A\u306E\u578B\u3001\u6B21\u5143\u306F\u6210\u5206\
    \u306E\u500B\u6570\u306B\u3059\u308B\n *\n * Vector(2LL, 3LL) \u306F Vector<long\
    \ long, 2>\u3001Vector(1, 2, 3) \u306F Vector<int, 3>\u3001Vector(0.0, 0.0) \u306F\
    \ Vector<double, 2>\n * (\u3053\u308C\u304C\u306A\u3044\u3068\u3001\u30C6\u30F3\
    \u30D7\u30EC\u30FC\u30C8\u5F15\u6570\u306E\u7701\u7565\u6642\u306E\u5024\u304B\
    \u3089 Vector<double, 2> \u306B\u306A\u3063\u3066\u3057\u307E\u3046)\n */\ntemplate\
    \ <typename T, typename... U, ENABLE_IF_T(std::is_scalar_v<T> && (std::is_scalar_v<U>\
    \ && ...))>\nVector(T, U...) -> Vector<std::common_type_t<T, U...>, 1 + sizeof...(U)>;\n\
    \n/**\n * @brief \u4E8C\u6B21\u5143\u30D9\u30AF\u30C8\u30EB\u3069\u3046\u3057\u306E\
    \u5916\u7A4D(\u5E73\u884C\u56DB\u8FBA\u5F62\u306E\u7B26\u53F7\u4ED8\u304D\u9762\
    \u7A4D)\n *\n * @param lhs\n * @param rhs\n * @tparam T \u5EA7\u6A19\u306E\u578B\
    \n * @return T\n */\ntemplate <typename T>\nconstexpr T cross(const Vector<T,\
    \ 2>& lhs, const Vector<T, 2>& rhs) noexcept {\n    return lhs[0] * rhs[1] - lhs[1]\
    \ * rhs[0];\n}\n/**\n * @brief \u4E09\u6B21\u5143\u30D9\u30AF\u30C8\u30EB\u3069\
    \u3046\u3057\u306E\u5916\u7A4D\n *\n * @param lhs\n * @param rhs\n * @tparam T\
    \ \u5EA7\u6A19\u306E\u578B\n * @return Vector<T, 3>\n */\ntemplate <typename T>\n\
    constexpr Vector<T, 3> cross(const Vector<T, 3>& lhs, const Vector<T, 3>& rhs)\
    \ noexcept {\n    Vector<T, 3> ret;\n    ret[0] = lhs[1] * rhs[2] - lhs[2] * rhs[1];\n\
    \    ret[1] = lhs[2] * rhs[0] - lhs[0] * rhs[2];\n    ret[2] = lhs[0] * rhs[1]\
    \ - lhs[1] * rhs[0];\n    return ret;\n}\n\n/**\n * @brief 3\u70B9\u306E\u4F4D\
    \u7F6E\u95A2\u4FC2 (counter-clockwise)\n *\n * \u6574\u6570\u578B\u3067\u3082\u4F7F\
    \u3048\u308B\u3002\u6D6E\u52D5\u5C0F\u6570\u70B9\u578B\u3067\u306F\u8AA4\u5DEE\
    \u3092\u8003\u3048\u305A\u306B\u6BD4\u8F03\u3059\u308B\n *\n * @tparam T \u5EA7\
    \u6A19\u306E\u578B\n * @return int 1: a\u2192b\u2192c \u304C\u53CD\u6642\u8A08\
    \u56DE\u308A, -1: \u6642\u8A08\u56DE\u308A, 2: c, a, b \u306E\u9806\u306B\u4E00\
    \u76F4\u7DDA\u4E0A, -2: a, b, c \u306E\u9806\u306B\u4E00\u76F4\u7DDA\u4E0A, 0:\
    \ c \u304C\u7DDA\u5206 ab \u4E0A\n */\ntemplate <typename T>\nconstexpr int ccw(const\
    \ Vector<T, 2>& a, const Vector<T, 2>& b, const Vector<T, 2>& c) {\n    Vector<T,\
    \ 2> u = b - a, v = c - a;\n    T cr = cross(u, v);\n    if (cr > 0) return 1;\n\
    \    if (cr < 0) return -1;\n    if (dot(u, v) < 0) return 2;\n    if (u.squared_norm()\
    \ < v.squared_norm()) return -2;\n    return 0;\n}\n#line 2 \"src/math/modint.hpp\"\
    \n\n/**\n * @file modint.hpp\n * @brief \u56DB\u5247\u6F14\u7B97\u306B\u304A\u3044\
    \u3066\u81EA\u52D5\u3067 mod \u3092\u53D6\u308B\u30AF\u30E9\u30B9\n */\n\n#line\
    \ 9 \"src/math/modint.hpp\"\n#include <cstdint>\n#line 14 \"src/math/modint.hpp\"\
    \n\n#line 16 \"src/math/modint.hpp\"\n\nnamespace internal_modint {\n// clang-format\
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
    using modint = dynamic_modint<-1>;\n#line 22 \"test/unittest/data_structures/dual-segtree.test.cpp\"\
    \n\nusing mint = modint998244353;\n\nstatic_assert(std::is_same_v<RAddQ<long long>,\
    \ DualSegTree<acted_monoid::AddMin<long long>>>);\nstatic_assert(std::is_same_v<RUpdateQ<long\
    \ long>, DualSegTree<acted_monoid::UpdateMin<long long>>>);\nstatic_assert(std::is_same_v<RChminQ<long\
    \ long>, DualSegTree<acted_monoid::ChminMin<long long>>>);\nstatic_assert(std::is_same_v<RChmaxQ<long\
    \ long>, DualSegTree<acted_monoid::ChmaxMax<long long>>>);\nstatic_assert(std::is_same_v<RAffineQ<mint>,\
    \ DualSegTree<acted_monoid::AffineSum<mint>>>);\n\nint main() {\n    std::mt19937\
    \ rng(314);\n    bool ok = true;\n    for (int rep = 0; rep < 2000 && ok; rep++)\
    \ {\n        int n = rng() % 12 + 1;\n        std::vector<mint> v(n);\n      \
    \  DualSegTree<acted_monoid::AffineSum<mint>> seg;\n        switch (rep % 3) {\n\
    \            case 0:\n                seg = DualSegTree<acted_monoid::AffineSum<mint>>(n);\n\
    \                break;\n            case 1: {\n                mint x = rng()\
    \ % 10;\n                seg = DualSegTree<acted_monoid::AffineSum<mint>>(n, x);\n\
    \                v.assign(n, x);\n                break;\n            }\n    \
    \        default:\n                for (auto& x : v) x = rng() % 10;\n       \
    \         seg = DualSegTree<acted_monoid::AffineSum<mint>>(v);\n             \
    \   break;\n        }\n        if (seg.size() != n) ok = false;\n        for (int\
    \ t = 0; t < 40; t++) {\n            int op = rng() % 5;\n            Affine<mint>\
    \ f{mint(rng() % 5), mint(rng() % 5)};\n            if (op == 0) {\n         \
    \       int l = rng() % (n + 1), r = rng() % (n + 1);\n                if (l >\
    \ r) std::swap(l, r);\n                seg.apply(l, r, f);\n                for\
    \ (int i = l; i < r; i++) v[i] = f(v[i]);\n            } else if (op == 1) {\n\
    \                int k = rng() % n;\n                seg.apply(k, f);\n      \
    \          v[k] = f(v[k]);\n            } else if (op == 2) {\n              \
    \  int k = rng() % n;\n                mint x = rng() % 10;\n                seg.set(k,\
    \ x);\n                v[k] = x;\n            } else if (op == 3) {\n        \
    \        int k = rng() % n;\n                if (seg.get(k) != v[k]) ok = false;\n\
    \            } else {\n                if (seg.to_vector() != v) ok = false;\n\
    \            }\n        }\n        for (int k = 0; k < n; k++) {\n           \
    \ if (seg.get(k) != v[k]) ok = false;\n        }\n    }\n    // \u533A\u9593\u306E\
    \u9577\u3055\u3092\u4F7F\u3046 mapping (\u8981\u7D20\u3054\u3068\u306B\u9577\u3055\
    \ 1 \u3068\u3057\u3066\u4F5C\u7528\u3059\u308B)\n    for (int rep = 0; rep < 500\
    \ && ok; rep++) {\n        int n = rng() % 12 + 1;\n        std::vector<long long>\
    \ v(n);\n        DualSegTree<acted_monoid::AddSum<long long>> seg(n);\n      \
    \  for (int t = 0; t < 40; t++) {\n            int l = rng() % (n + 1), r = rng()\
    \ % (n + 1);\n            if (l > r) std::swap(l, r);\n            long long x\
    \ = static_cast<long long>(rng() % 21) - 10;\n            seg.apply(l, r, x);\n\
    \            for (int i = l; i < r; i++) v[i] += x;\n            int k = rng()\
    \ % n;\n            if (seg.get(k) != v[k]) ok = false;\n        }\n    }\n  \
    \  // \u5225\u540D (\u533A\u9593\u52A0\u7B97\u30FB\u4EE3\u5165\u30FBchmin\u30FB\
    chmax)\n    for (int rep = 0; rep < 500 && ok; rep++) {\n        int n = rng()\
    \ % 12 + 1;\n        std::vector<long long> v(n);\n        for (auto& x : v) x\
    \ = static_cast<long long>(rng() % 21) - 10;\n        RAddQ<long long> add(v);\n\
    \        RUpdateQ<long long> upd(v);\n        RChminQ<long long> chmin(v);\n \
    \       RChmaxQ<long long> chmax(v);\n        std::vector<long long> va = v, vu\
    \ = v, vmin = v, vmax = v;\n        for (int t = 0; t < 40; t++) {\n         \
    \   int l = rng() % (n + 1), r = rng() % (n + 1);\n            if (l > r) std::swap(l,\
    \ r);\n            long long x = static_cast<long long>(rng() % 21) - 10;\n  \
    \          add.apply(l, r, x);\n            upd.apply(l, r, x);\n            chmin.apply(l,\
    \ r, x);\n            chmax.apply(l, r, x);\n            for (int i = l; i < r;\
    \ i++) va[i] += x, vu[i] = x, vmin[i] = std::min(vmin[i], x), vmax[i] = std::max(vmax[i],\
    \ x);\n            int k = rng() % n;\n            if (add.get(k) != va[k] ||\
    \ upd.get(k) != vu[k] || chmin.get(k) != vmin[k] || chmax.get(k) != vmax[k]) ok\
    \ = false;\n        }\n    }\n    // \u9806\u5E8F\u3084 S(sz) \u3092\u6301\u305F\
    \u306A\u3044\u578B (std::string\u3001Vector)\n    {\n        RUpdateQ<std::string>\
    \ seg(5, \"\");\n        seg.apply(1, 4, \"abc\");\n        seg.apply(2, 3, \"\
    x\");\n        if (seg.to_vector() != std::vector<std::string>{\"\", \"abc\",\
    \ \"x\", \"abc\", \"\"}) ok = false;\n        using V = Vector<long long>;\n \
    \       RAddQ<V> seg2(3);\n        seg2.apply(0, 2, V(1, 2));\n        seg2.apply(1,\
    \ 3, V(10, 20));\n        if (!(seg2.get(0) == V(1, 2) && seg2.get(1) == V(11,\
    \ 22) && seg2.get(2) == V(10, 20))) ok = false;\n    }\n\n    if (ok)\n      \
    \  std::cout << \"Hello World\" << std::endl;\n    else\n        std::cerr <<\
    \ \"failed\" << std::endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n// DualSegTree \u3092\u611A\u76F4\u306A\u5B9F\u88C5\u3068\u30E9\u30F3\u30C0\
    \u30E0\u306B\u6BD4\u8F03\u3059\u308B\n// \u53EF\u63DB\u3067\u306A\u3044\u4F5C\u7528\
    \ (\u30A2\u30D5\u30A3\u30F3\u5909\u63DB) \u3068\u3001\u533A\u9593\u306E\u9577\u3055\
    \u3092\u4F7F\u3046\u4F5C\u7528 (\u533A\u9593\u52A0\u7B97\u30FB\u533A\u9593\u548C\
    ) \u3067\u78BA\u304B\u3081\u308B\n// \u5225\u540D RAddQ / RUpdateQ / RChminQ /\
    \ RChmaxQ / RAffineQ \u3082\u78BA\u304B\u3081\u308B (\u9806\u5E8F\u3084 S(sz)\
    \ \u3092\u6301\u305F\u306A\u3044\u578B\u3067\u3082\u4F7F\u3048\u308B\u3053\u3068\
    )\n// \u554F\u984C\u306E\u5165\u529B\u306F\u4F7F\u308F\u305A\u3001\u3059\u3079\
    \u3066\u4E00\u81F4\u3057\u305F\u3089 Hello World \u3092\u51FA\u529B\u3059\u308B\
    \n\n#include \"../../../src/data_structures/dual-segtree.hpp\"\n\n#include <algorithm>\n\
    #include <iostream>\n#include <random>\n#include <string>\n#include <type_traits>\n\
    #include <vector>\n\n#include \"../../../src/data_structures/foldable-array.hpp\"\
    \n#include \"../../../src/data_structures/lazy-foldable-array.hpp\"  // \u5225\
    \u540D\u304C\u304B\u3076\u3089\u306A\u3044\u3053\u3068\n#include \"../../../src/data_structures/segtree-beats.hpp\"\
    \n#include \"../../../src/geometry/vector.hpp\"\n#include \"../../../src/math/modint.hpp\"\
    \n\nusing mint = modint998244353;\n\nstatic_assert(std::is_same_v<RAddQ<long long>,\
    \ DualSegTree<acted_monoid::AddMin<long long>>>);\nstatic_assert(std::is_same_v<RUpdateQ<long\
    \ long>, DualSegTree<acted_monoid::UpdateMin<long long>>>);\nstatic_assert(std::is_same_v<RChminQ<long\
    \ long>, DualSegTree<acted_monoid::ChminMin<long long>>>);\nstatic_assert(std::is_same_v<RChmaxQ<long\
    \ long>, DualSegTree<acted_monoid::ChmaxMax<long long>>>);\nstatic_assert(std::is_same_v<RAffineQ<mint>,\
    \ DualSegTree<acted_monoid::AffineSum<mint>>>);\n\nint main() {\n    std::mt19937\
    \ rng(314);\n    bool ok = true;\n    for (int rep = 0; rep < 2000 && ok; rep++)\
    \ {\n        int n = rng() % 12 + 1;\n        std::vector<mint> v(n);\n      \
    \  DualSegTree<acted_monoid::AffineSum<mint>> seg;\n        switch (rep % 3) {\n\
    \            case 0:\n                seg = DualSegTree<acted_monoid::AffineSum<mint>>(n);\n\
    \                break;\n            case 1: {\n                mint x = rng()\
    \ % 10;\n                seg = DualSegTree<acted_monoid::AffineSum<mint>>(n, x);\n\
    \                v.assign(n, x);\n                break;\n            }\n    \
    \        default:\n                for (auto& x : v) x = rng() % 10;\n       \
    \         seg = DualSegTree<acted_monoid::AffineSum<mint>>(v);\n             \
    \   break;\n        }\n        if (seg.size() != n) ok = false;\n        for (int\
    \ t = 0; t < 40; t++) {\n            int op = rng() % 5;\n            Affine<mint>\
    \ f{mint(rng() % 5), mint(rng() % 5)};\n            if (op == 0) {\n         \
    \       int l = rng() % (n + 1), r = rng() % (n + 1);\n                if (l >\
    \ r) std::swap(l, r);\n                seg.apply(l, r, f);\n                for\
    \ (int i = l; i < r; i++) v[i] = f(v[i]);\n            } else if (op == 1) {\n\
    \                int k = rng() % n;\n                seg.apply(k, f);\n      \
    \          v[k] = f(v[k]);\n            } else if (op == 2) {\n              \
    \  int k = rng() % n;\n                mint x = rng() % 10;\n                seg.set(k,\
    \ x);\n                v[k] = x;\n            } else if (op == 3) {\n        \
    \        int k = rng() % n;\n                if (seg.get(k) != v[k]) ok = false;\n\
    \            } else {\n                if (seg.to_vector() != v) ok = false;\n\
    \            }\n        }\n        for (int k = 0; k < n; k++) {\n           \
    \ if (seg.get(k) != v[k]) ok = false;\n        }\n    }\n    // \u533A\u9593\u306E\
    \u9577\u3055\u3092\u4F7F\u3046 mapping (\u8981\u7D20\u3054\u3068\u306B\u9577\u3055\
    \ 1 \u3068\u3057\u3066\u4F5C\u7528\u3059\u308B)\n    for (int rep = 0; rep < 500\
    \ && ok; rep++) {\n        int n = rng() % 12 + 1;\n        std::vector<long long>\
    \ v(n);\n        DualSegTree<acted_monoid::AddSum<long long>> seg(n);\n      \
    \  for (int t = 0; t < 40; t++) {\n            int l = rng() % (n + 1), r = rng()\
    \ % (n + 1);\n            if (l > r) std::swap(l, r);\n            long long x\
    \ = static_cast<long long>(rng() % 21) - 10;\n            seg.apply(l, r, x);\n\
    \            for (int i = l; i < r; i++) v[i] += x;\n            int k = rng()\
    \ % n;\n            if (seg.get(k) != v[k]) ok = false;\n        }\n    }\n  \
    \  // \u5225\u540D (\u533A\u9593\u52A0\u7B97\u30FB\u4EE3\u5165\u30FBchmin\u30FB\
    chmax)\n    for (int rep = 0; rep < 500 && ok; rep++) {\n        int n = rng()\
    \ % 12 + 1;\n        std::vector<long long> v(n);\n        for (auto& x : v) x\
    \ = static_cast<long long>(rng() % 21) - 10;\n        RAddQ<long long> add(v);\n\
    \        RUpdateQ<long long> upd(v);\n        RChminQ<long long> chmin(v);\n \
    \       RChmaxQ<long long> chmax(v);\n        std::vector<long long> va = v, vu\
    \ = v, vmin = v, vmax = v;\n        for (int t = 0; t < 40; t++) {\n         \
    \   int l = rng() % (n + 1), r = rng() % (n + 1);\n            if (l > r) std::swap(l,\
    \ r);\n            long long x = static_cast<long long>(rng() % 21) - 10;\n  \
    \          add.apply(l, r, x);\n            upd.apply(l, r, x);\n            chmin.apply(l,\
    \ r, x);\n            chmax.apply(l, r, x);\n            for (int i = l; i < r;\
    \ i++) va[i] += x, vu[i] = x, vmin[i] = std::min(vmin[i], x), vmax[i] = std::max(vmax[i],\
    \ x);\n            int k = rng() % n;\n            if (add.get(k) != va[k] ||\
    \ upd.get(k) != vu[k] || chmin.get(k) != vmin[k] || chmax.get(k) != vmax[k]) ok\
    \ = false;\n        }\n    }\n    // \u9806\u5E8F\u3084 S(sz) \u3092\u6301\u305F\
    \u306A\u3044\u578B (std::string\u3001Vector)\n    {\n        RUpdateQ<std::string>\
    \ seg(5, \"\");\n        seg.apply(1, 4, \"abc\");\n        seg.apply(2, 3, \"\
    x\");\n        if (seg.to_vector() != std::vector<std::string>{\"\", \"abc\",\
    \ \"x\", \"abc\", \"\"}) ok = false;\n        using V = Vector<long long>;\n \
    \       RAddQ<V> seg2(3);\n        seg2.apply(0, 2, V(1, 2));\n        seg2.apply(1,\
    \ 3, V(10, 20));\n        if (!(seg2.get(0) == V(1, 2) && seg2.get(1) == V(11,\
    \ 22) && seg2.get(2) == V(10, 20))) ok = false;\n    }\n\n    if (ok)\n      \
    \  std::cout << \"Hello World\" << std::endl;\n    else\n        std::cerr <<\
    \ \"failed\" << std::endl;\n}\n"
  dependsOn:
  - src/data_structures/dual-segtree.hpp
  - src/algebra/acted-monoid.hpp
  - src/algebra/monoid.hpp
  - src/utility/traits.hpp
  - src/data_structures/foldable-array.hpp
  - src/data_structures/lazy-foldable-array.hpp
  - src/data_structures/segtree-beats.hpp
  - src/algebra/beats-acted-monoid.hpp
  - src/geometry/vector.hpp
  - src/math/modint.hpp
  isVerificationFile: true
  path: test/unittest/data_structures/dual-segtree.test.cpp
  requiredBy: []
  timestamp: '2026-12-22 13:49:10+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/unittest/data_structures/dual-segtree.test.cpp
layout: document
redirect_from:
- /verify/test/unittest/data_structures/dual-segtree.test.cpp
- /verify/test/unittest/data_structures/dual-segtree.test.cpp.html
title: test/unittest/data_structures/dual-segtree.test.cpp
---
