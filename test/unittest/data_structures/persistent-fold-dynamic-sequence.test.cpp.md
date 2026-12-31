---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/algebra/acted-monoid.hpp
    title: "\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9"
  - icon: ':heavy_check_mark:'
    path: src/algebra/monoid.hpp
    title: "\u30E2\u30CE\u30A4\u30C9\u306E\u5B9A\u7FA9"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/internal/persistent_dynamic_sequence.hpp
    title: src/data_structures/internal/persistent_dynamic_sequence.hpp
  - icon: ':heavy_check_mark:'
    path: src/data_structures/persistent-dynamic-sequence.hpp
    title: "\u6C38\u7D9A\u5217"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/persistent-fold-dynamic-sequence.hpp
    title: "\u533A\u9593\u96C6\u7D04\u4ED8\u304D\u6C38\u7D9A\u52D5\u7684\u5217"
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
  bundledCode: "#line 1 \"test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp\"\
    \n#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#line 2 \"src/data_structures/persistent-fold-dynamic-sequence.hpp\"\n\n/**\n\
    \ * @file persistent-fold-dynamic-sequence.hpp\n * @brief \u533A\u9593\u96C6\u7D04\
    \u4ED8\u304D\u6C38\u7D9A\u52D5\u7684\u5217\n */\n\n#include <algorithm>\n#include\
    \ <cassert>\n#include <limits>\n#include <memory>\n#include <optional>\n#include\
    \ <type_traits>\n#include <utility>\n#include <vector>\n\n#line 2 \"src/algebra/acted-monoid.hpp\"\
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
    #line 23 \"src/algebra/acted-monoid.hpp\"\n#include <numeric>\n#line 27 \"src/algebra/acted-monoid.hpp\"\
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
    \n * \u4F8B: FoldArray<monoid::Mapping<3>> seg(n); seg.set(i, {0, 2, 1});\n *\
    \ swap(i, j) \u3067 i \u3068 j \u3092\u5165\u308C\u66FF\u3048\u308B\u5199\u50CF\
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
    \ b) = M::op(b, a)\n *\n * \u4F8B: FoldArray<monoid::Reverse<monoid::Composite<mint>>>\
    \ seg(v); \u306E\u533A\u9593 [l, r) \u306E\u7A4D\u306F f_{r-1}(...f_l(x))\n *\n\
    \ * @tparam M \u3082\u3068\u306E\u30E2\u30CE\u30A4\u30C9\n */\ntemplate <typename\
    \ M>\nstruct Reverse {\n    using S = typename M::S;\n    M m;\n    constexpr\
    \ Reverse() : m() {}\n    constexpr explicit Reverse(M m) : m(std::move(m)) {}\n\
    \    constexpr S op(const S& a, const S& b) const { return m.op(b, a); }\n   \
    \ constexpr S e() const { return m.e(); }\n};\n\n}  // namespace monoid\n\n/**\n\
    \ * @brief \u95A2\u6570\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u3068\u5358\u4F4D\u5143\
    \u304B\u3089\u5B9F\u884C\u6642\u306B\u4F5C\u308B\u30E2\u30CE\u30A4\u30C9\n * \u30E9\
    \u30E0\u30C0\u5F0F\u3092\u4F7F\u3048\u308B\n *\n * \u4F8B: FoldArray seg(v, Monoid([](int\
    \ a, int b) { return std::max(a, b); }, -1));\n *\n * @tparam T \u8981\u7D20\u306E\
    \u578B\n * @tparam Op \u7A4D\u306E\u95A2\u6570\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\
    \u306E\u578B\n */\ntemplate <typename T, typename Op>\nstruct Monoid {\n    using\
    \ S = T;\n    Op op_object;\n    S identity;\n    Monoid() = default;\n    constexpr\
    \ Monoid(Op op, const S& e) : op_object(std::move(op)), identity(e) {}\n    constexpr\
    \ S op(const S& a, const S& b) const { return op_object(a, b); }\n    constexpr\
    \ S e() const { return identity; }\n};\ntemplate <typename Op, typename T>\nMonoid(Op,\
    \ T) -> Monoid<T, Op>;\n#line 29 \"src/algebra/acted-monoid.hpp\"\n\n#if __cplusplus\
    \ < 202002L\nnamespace internal_acted_monoid {\ntemplate <typename A, typename\
    \ = void>\nstruct has_mapping_lr : std::false_type {};\ntemplate <typename A>\n\
    struct has_mapping_lr<A, std::void_t<decltype(std::declval<const A&>().mapping(std::declval<const\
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
    #line 2 \"src/data_structures/internal/persistent_dynamic_sequence.hpp\"\n\n#line\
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
    #line 20 \"src/data_structures/persistent-fold-dynamic-sequence.hpp\"\n\nnamespace\
    \ internal_persistent_fold_dynamic_sequence {\n#if __cplusplus < 202002L\ntemplate\
    \ <typename M, typename = void>\nstruct has_action : std::false_type {};\ntemplate\
    \ <typename M>\nstruct has_action<M, std::void_t<typename M::F>> : std::true_type\
    \ {};\n#endif\n\nstruct NoAction {\n    using F = NoAction;\n};\n}  // namespace\
    \ internal_persistent_fold_dynamic_sequence\n\n/**\n * @brief \u533A\u9593\u96C6\
    \u7D04\u30FB\u533A\u9593\u4F5C\u7528\u304C\u3067\u304D\u308B\u6C38\u7D9A\u52D5\
    \u7684\u5217\n *\n * \u8981\u7D20\u9806\u306B\u30E2\u30CE\u30A4\u30C9\u3067\u96C6\
    \u7D04\u3059\u308B\u3002\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\u30CE\u30A4\u30C9\
    \u3092\u6E21\u3059\u3068\u533A\u9593\u4F5C\u7528\u3082\u3067\u304D\u308B\u3002\
    \n * @tparam M \u30E2\u30CE\u30A4\u30C9\u304B\u4F5C\u7528\u7D20\u4ED8\u304D\u30E2\
    \u30CE\u30A4\u30C9\n */\ntemplate <typename M>\nclass PersistentFoldDynamicSequence\
    \ {\n   public:\n    using S = typename M::S;\n#if __cplusplus >= 202002L\n  \
    \  static constexpr bool acted = requires { typename M::F; };\n#else\n    static\
    \ constexpr bool acted = internal_persistent_fold_dynamic_sequence::has_action<M>::value;\n\
    #endif\n    using F = typename std::conditional_t<acted, M, internal_persistent_fold_dynamic_sequence::NoAction>::F;\n\
    \n   private:\n#if __cplusplus >= 202002L\n    static_assert(!acted || !requires(const\
    \ M& m, const F& f, const S& x) { m.mapping(f, x, 0LL, 0LL); }, \"PersistentFoldDynamicSequence:\
    \ mapping(f, x, l, r) \u306F\u4F7F\u3048\u306A\u3044\");\n#else\n    static_assert(!acted\
    \ || !internal_acted_monoid::has_mapping_lr<M>::value, \"PersistentFoldDynamicSequence:\
    \ mapping(f, x, l, r) \u306F\u4F7F\u3048\u306A\u3044\");\n#endif\n    using Pending\
    \ = std::conditional_t<acted, std::optional<F>, internal_persistent_fold_dynamic_sequence::NoAction>;\n\
    \n    struct Traversal {\n        Pending action;\n        bool reversed = false;\n\
    \    };\n\n    struct Node;\n    using Ptr = std::shared_ptr<const Node>;\n\n\
    \    struct Node {\n        Ptr left, right;\n        S product, reverse_product;\n\
    \        long long size;\n        int height;\n        Pending pending;\n    \
    \    bool reversed = false;\n\n        explicit Node(const S& x) : product(x),\
    \ reverse_product(x), size(1), height(1), pending() {}\n        Node(const Ptr&\
    \ l, const Ptr& r, const S& x, const S& rx, const Pending& pending = {}, bool\
    \ reversed = false)\n            : left(l), right(r), product(x), reverse_product(rx),\
    \ size(l->size + r->size), height(1 + std::max(l->height, r->height)), pending(pending),\
    \ reversed(reversed) {}\n    };\n\n    M m;\n    Ptr root;\n\n    using Tree =\
    \ internal_persistent_dynamic_sequence::Tree<Node, PersistentFoldDynamicSequence>;\n\
    \    friend Tree;\n\n    PersistentFoldDynamicSequence(const M& m, Ptr root) :\
    \ m(m), root(std::move(root)) {}\n\n    Ptr branch(const Ptr& left, const Ptr&\
    \ right) const {\n        return std::make_shared<Node>(left, right, m.op(left->product,\
    \ right->product), m.op(right->reverse_product, left->reverse_product));\n   \
    \ }\n\n    S read_product(const Node* node, const Traversal& inherited) const\
    \ {\n        const S& product = inherited.reversed ? node->reverse_product : node->product;\n\
    \        if constexpr (acted) {\n            if (inherited.action) return acted_monoid::apply_mapping(m,\
    \ *inherited.action, product, 0, node->size);\n        }\n        return product;\n\
    \    }\n\n    Pending compose(const Pending& newer, const Pending& older) const\
    \ {\n        if constexpr (acted) {\n            if (!newer) return older;\n \
    \           if (!older) return newer;\n            return m.composition(*newer,\
    \ *older);\n        } else {\n            return {};\n        }\n    }\n\n   \
    \ Traversal descend(const Node* node, const Traversal& inherited) const {\n  \
    \      return {compose(inherited.action, node->pending), inherited.reversed !=\
    \ node->reversed};\n    }\n\n    Ptr reversed_node(const Ptr& node) const {\n\
    \        if (node->size == 1) return node;\n        return std::make_shared<Node>(node->left,\
    \ node->right, node->reverse_product, node->product, node->pending, !node->reversed);\n\
    \    }\n\n    Ptr transform(const Ptr& node, const Traversal& inherited) const\
    \ {\n        if constexpr (acted) {\n            if (inherited.action) {\n   \
    \             const S value = read_product(node.get(), inherited);\n         \
    \       if (node->size == 1) return std::make_shared<Node>(value);\n         \
    \       const S reverse_value = read_product(node.get(), {inherited.action, !inherited.reversed});\n\
    \                const auto state = descend(node.get(), inherited);\n        \
    \        return std::make_shared<Node>(node->left, node->right, value, reverse_value,\
    \ state.action, state.reversed);\n            }\n        }\n        return inherited.reversed\
    \ ? reversed_node(node) : node;\n    }\n\n    // \u6728\u306E\u5F62\u3092\u5909\
    \u3048\u308B\u524D\u306B\u3001\u89AA\u306B\u6B8B\u3063\u3066\u3044\u308B\u4F5C\
    \u7528\u3068\u53CD\u8EE2\u3092\u4E21\u65B9\u306E\u5B50\u3078\u6E21\u3059\u3002\
    \n    std::pair<Ptr, Ptr> children(const Ptr& node) const {\n        const Traversal\
    \ state{node->pending, node->reversed};\n        const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ state.reversed);\n        return {transform(left, state), transform(right, state)};\n\
    \    }\n\n    S fold_node(const Node* node, long long l, long long r, const Traversal&\
    \ inherited) const {\n        if (l == 0 && r == node->size) return read_product(node,\
    \ inherited);\n        const auto state = descend(node, inherited);\n        const\
    \ auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ state.reversed);\n        const long long mid = left->size;\n        if (r <=\
    \ mid) return fold_node(left.get(), l, r, state);\n        if (mid <= l) return\
    \ fold_node(right.get(), l - mid, r - mid, state);\n        return m.op(fold_node(left.get(),\
    \ l, mid, state), fold_node(right.get(), 0, r - mid, state));\n    }\n\n    template\
    \ <typename Pred>\n    long long max_right_node(const Node* node, long long l,\
    \ const Traversal& inherited, Pred& pred, S& product) const {\n        if (l ==\
    \ 0) {\n            const S next = m.op(product, read_product(node, inherited));\n\
    \            if (pred(next)) {\n                product = next;\n            \
    \    return node->size;\n            }\n            if (node->size == 1) return\
    \ 0;\n        }\n        const auto state = descend(node, inherited);\n      \
    \  const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ state.reversed);\n        const long long mid = left->size;\n        if (l <\
    \ mid) {\n            const long long r = max_right_node(left.get(), l, state,\
    \ pred, product);\n            if (r < mid) return r;\n        }\n        return\
    \ mid + max_right_node(right.get(), std::max(0LL, l - mid), state, pred, product);\n\
    \    }\n\n    template <typename Pred>\n    long long min_left_node(const Node*\
    \ node, long long r, const Traversal& inherited, Pred& pred, S& product) const\
    \ {\n        if (r == node->size) {\n            const S next = m.op(read_product(node,\
    \ inherited), product);\n            if (pred(next)) {\n                product\
    \ = next;\n                return 0;\n            }\n            if (node->size\
    \ == 1) return 1;\n        }\n        const auto state = descend(node, inherited);\n\
    \        const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ state.reversed);\n        const long long mid = left->size;\n        if (mid\
    \ < r) {\n            const long long l = min_left_node(right.get(), r - mid,\
    \ state, pred, product);\n            if (l > 0) return mid + l;\n        }\n\
    \        return min_left_node(left.get(), std::min(r, mid), state, pred, product);\n\
    \    }\n\n    Ptr act_node(const Ptr& node, long long l, long long r, const Pending&\
    \ action) const {\n        if (l == 0 && r == node->size) return transform(node,\
    \ {action});\n        const auto [left, right] = children(node);\n        const\
    \ long long mid = left->size;\n        if (r <= mid) return branch(act_node(left,\
    \ l, r, action), right);\n        if (mid <= l) return branch(left, act_node(right,\
    \ l - mid, r - mid, action));\n        return branch(act_node(left, l, mid, action),\
    \ act_node(right, 0, r - mid, action));\n    }\n\n    void append_values(const\
    \ Node* node, const Traversal& inherited, std::vector<S>& result) const {\n  \
    \      if (node->size == 1) {\n            result.push_back(read_product(node,\
    \ inherited));\n            return;\n        }\n        const auto state = descend(node,\
    \ inherited);\n        const auto [left, right] = internal_persistent_dynamic_sequence::ordered_children(*node,\
    \ state.reversed);\n        append_values(left.get(), state, result);\n      \
    \  append_values(right.get(), state, result);\n    }\n\n   public:\n    using\
    \ Split = internal_persistent_dynamic_sequence::Split<PersistentFoldDynamicSequence>;\n\
    \n    explicit PersistentFoldDynamicSequence(M m = M()) : m(std::move(m)) {}\n\
    \    explicit PersistentFoldDynamicSequence(const std::vector<S>& values, M m\
    \ = M())\n        : m(std::move(m)), root(Tree(*this).build(values, 0, static_cast<long\
    \ long>(values.size()))) {}\n\n    long long size() const { return root ? root->size\
    \ : 0; }\n    bool empty() const { return !root; }\n\n    S fold(long long l,\
    \ long long r) const {\n        assert(0 <= l && l <= r && r <= size());\n   \
    \     return l == r ? m.e() : fold_node(root.get(), l, r, {});\n    }\n    S fold()\
    \ const { return root ? root->product : m.e(); }\n\n    template <typename Pred>\n\
    \    long long max_right(long long l, Pred pred) const {\n        assert(0 <=\
    \ l && l <= size());\n        S product = m.e();\n        assert(pred(product));\n\
    \        if (l == size()) return l;\n        return max_right_node(root.get(),\
    \ l, {}, pred, product);\n    }\n\n    template <typename Pred>\n    long long\
    \ min_left(long long r, Pred pred) const {\n        assert(0 <= r && r <= size());\n\
    \        S product = m.e();\n        assert(pred(product));\n        if (r ==\
    \ 0) return 0;\n        return min_left_node(root.get(), r, {}, pred, product);\n\
    \    }\n\n    S get(long long k) const {\n        assert(0 <= k && k < size());\n\
    \        return fold_node(root.get(), k, k + 1, {});\n    }\n    S operator[](long\
    \ long k) const { return get(k); }\n    S front() const { return get(0); }\n \
    \   S back() const { return get(size() - 1); }\n\n    PersistentFoldDynamicSequence\
    \ set(long long k, const S& x) const {\n        assert(0 <= k && k < size());\n\
    \        return PersistentFoldDynamicSequence(m, Tree(*this).edit(root, k, std::make_shared<Node>(x),\
    \ false));\n    }\n    PersistentFoldDynamicSequence insert(long long k, const\
    \ S& x) const {\n        assert(0 <= k && k <= size());\n        assert(size()\
    \ < std::numeric_limits<long long>::max());\n        return PersistentFoldDynamicSequence(m,\
    \ Tree(*this).edit(root, k, std::make_shared<Node>(x), true));\n    }\n    PersistentFoldDynamicSequence\
    \ erase(long long k) const {\n        assert(0 <= k && k < size());\n        return\
    \ PersistentFoldDynamicSequence(m, Tree(*this).edit(root, k, nullptr, false));\n\
    \    }\n    PersistentFoldDynamicSequence push_front(const S& x) const { return\
    \ insert(0, x); }\n    PersistentFoldDynamicSequence push_back(const S& x) const\
    \ { return insert(size(), x); }\n    PersistentFoldDynamicSequence pop_front()\
    \ const { return erase(0); }\n    PersistentFoldDynamicSequence pop_back() const\
    \ { return erase(size() - 1); }\n\n    PersistentFoldDynamicSequence slice(long\
    \ long l, long long r) const {\n        assert(0 <= l && l <= r && r <= size());\n\
    \        return PersistentFoldDynamicSequence(m, Tree(*this).slice(root, l, r));\n\
    \    }\n\n    Split split(long long k) const {\n        assert(0 <= k && k <=\
    \ size());\n        auto [left, right] = Tree(*this).split(root, k);\n       \
    \ return {PersistentFoldDynamicSequence(m, std::move(left)), PersistentFoldDynamicSequence(m,\
    \ std::move(right))};\n    }\n\n    PersistentFoldDynamicSequence reverse(long\
    \ long l, long long r) const {\n        assert(0 <= l && l <= r && r <= size());\n\
    \        return PersistentFoldDynamicSequence(m, Tree(*this).reverse(root, l,\
    \ r));\n    }\n\n    // \u4E21\u65B9\u306E\u5217\u3067\u540C\u3058\u30E2\u30CE\
    \u30A4\u30C9\u6F14\u7B97\u30FB\u4F5C\u7528\u3092\u4F7F\u3063\u3066\u3044\u308B\
    \u3053\u3068\u304C\u524D\u63D0\u3002\n    PersistentFoldDynamicSequence concat(const\
    \ PersistentFoldDynamicSequence& other) const {\n        assert(other.size() <=\
    \ std::numeric_limits<long long>::max() - size());\n        if (empty()) return\
    \ other;\n        if (other.empty()) return *this;\n        return PersistentFoldDynamicSequence(m,\
    \ Tree(*this).join(root, other.root));\n    }\n\n    PersistentFoldDynamicSequence\
    \ act(long long k, const std::conditional_t<acted, F, S>& x) const {\n       \
    \ assert(0 <= k && k < size());\n        if constexpr (acted)\n            return\
    \ act(k, k + 1, x);\n        else\n            return set(k, m.op(get(k), x));\n\
    \    }\n\n#if __cplusplus >= 202002L\n    PersistentFoldDynamicSequence act(long\
    \ long l, long long r, const F& f) const\n        requires(acted)\n    {\n#else\n\
    \    template <bool Enabled = acted, ENABLE_IF_T(Enabled&& acted)>\n    PersistentFoldDynamicSequence\
    \ act(long long l, long long r, const F& f) const {\n#endif\n        assert(0\
    \ <= l && l <= r && r <= size());\n    if (l == r) return *this;\n    return PersistentFoldDynamicSequence(m,\
    \ act_node(root, l, r, Pending(f)));\n}\n\nstd::vector<S>\nto_vector() const {\n\
    \    std::vector<S> result;\n    if (root) {\n        result.reserve(size());\n\
    \        append_values(root.get(), {}, result);\n    }\n    return result;\n}\n\
    }\n;\n#line 4 \"test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp\"\
    \n\n#line 7 \"test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp\"\
    \n#include <iostream>\n#line 9 \"test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp\"\
    \n#include <random>\n#include <string>\n#line 12 \"test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp\"\
    \n\n#line 2 \"src/data_structures/persistent-dynamic-sequence.hpp\"\n\n/**\n *\
    \ @file persistent-dynamic-sequence.hpp\n * @brief \u6C38\u7D9A\u5217\n */\n\n\
    #line 15 \"src/data_structures/persistent-dynamic-sequence.hpp\"\n\n#line 17 \"\
    src/data_structures/persistent-dynamic-sequence.hpp\"\n\n/**\n * @brief \u9014\
    \u4E2D\u3078\u306E\u633F\u5165\u30FB\u524A\u9664\u3084\u533A\u9593\u306E\u53D6\
    \u308A\u51FA\u3057\u304C\u3067\u304D\u308B\u6C38\u7D9A\u5217\n * @tparam T \u8981\
    \u7D20\u306E\u578B\n */\ntemplate <typename T>\nclass PersistentDynamicSequence\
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
    \        return result;\n    }\n};\n#line 14 \"test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp\"\
    \n\nstruct StringProduct {\n    using S = std::string;\n    S op(const S& l, const\
    \ S& r) const { return l + r; }\n    S e() const { return {}; }\n};\n\nstruct\
    \ StringReplace : StringProduct {\n    using F = char;\n    S mapping(F f, const\
    \ S& s) const { return std::string(s.size(), f); }\n    F composition(F f, F)\
    \ const { return f; }\n};\n\nstruct Value {\n    explicit Value(int x) : x(x)\
    \ {}\n    int x;\n};\n\nint main() {\n    PersistentDynamicSequence<int> base;\n\
    \    const auto empty_split = base.split(0);\n    assert(empty_split.left.empty()\
    \ && empty_split.right.empty());\n    auto ends = base.push_back(1).push_back(3);\n\
    \    auto filled = ends.insert(1, 2);\n    assert((filled.to_vector() == std::vector<int>{1,\
    \ 2, 3}));\n    assert((filled.erase(0).pop_back().to_vector() == std::vector<int>{2}));\n\
    \    assert(ends.back() == 3 && ends.front() == 1 && base.empty());\n    const\
    \ PersistentDynamicSequence built(std::vector<Value>{Value(4), Value(5), Value(6)});\n\
    \    const auto [prefix, suffix] = built.split(2);\n    assert(prefix.size() ==\
    \ 2 && prefix.back().x == 5);\n    assert(suffix.size() == 1 && suffix.front().x\
    \ == 6 && built.size() == 3);\n    assert(PersistentDynamicSequence(std::vector<bool>{true,\
    \ false}).get(0));\n    const PersistentDynamicSequence numbers(std::vector<int>{1,\
    \ 2, 3, 4, 5});\n    const auto flipped = numbers.reverse(1, 5).reverse(0, 5);\n\
    \    assert((flipped.to_vector() == std::vector<int>{2, 3, 4, 5, 1}));\n    assert(flipped[1]\
    \ == 3 && numbers[1] == 2 && base.reverse(0, 0).empty());\n    assert((flipped.insert(2,\
    \ 9).set(3, 8).erase(4).slice(1, 4).to_vector() == std::vector<int>{3, 9, 8}));\n\
    \n    using Strings = PersistentFoldDynamicSequence<StringProduct>;\n    auto\
    \ strings = Strings().push_front(\"c\").push_front(\"ab\").push_back(\"de\");\n\
    \    assert(strings.fold(1, 3) == \"cde\");\n    assert(strings.slice(2, 3).concat(strings).fold()\
    \ == \"deabcde\");\n    assert(strings.pop_front().pop_back().front() == \"c\"\
    );\n    assert(strings.max_right(0, [](const std::string& s) { return std::string(\"\
    abc\").compare(0, s.size(), s) == 0; }) == 2);\n    assert(strings.min_left(3,\
    \ [](const std::string& s) {\n        const std::string target = \"cde\";\n  \
    \      return s.size() <= target.size() && target.compare(target.size() - s.size(),\
    \ s.size(), s) == 0;\n    }) == 1);\n    const auto reversed_strings = strings.reverse(0,\
    \ 3);\n    assert(reversed_strings.act(0, \"!\").fold() == \"de!cab\");\n    assert(reversed_strings.fold()\
    \ == \"decab\" && reversed_strings.fold(1, 3) == \"cab\");\n    assert(reversed_strings.max_right(0,\
    \ [](const std::string& s) { return std::string(\"dec\").compare(0, s.size(),\
    \ s) == 0; }) == 2);\n    assert(reversed_strings.min_left(3, [](const std::string&\
    \ s) {\n        const std::string target = \"cab\";\n        return s.size() <=\
    \ target.size() && target.compare(target.size() - s.size(), s.size(), s) == 0;\n\
    \    }) == 1);\n    const PersistentFoldDynamicSequence<StringReplace> replaceable(std::vector<std::string>{\"\
    ab\", \"c\", \"de\"});\n    const auto replaced = replaceable.reverse(0, 3).act(0,\
    \ 3, 'x').reverse(0, 2).set(1, \"yz\");\n    assert((replaced.to_vector() == std::vector<std::string>{\"\
    x\", \"yz\", \"xx\"}));\n    assert(replaced.fold() == \"xyzxx\" && replaceable.fold()\
    \ == \"abcde\");\n\n    using Seq = PersistentFoldDynamicSequence<acted_monoid::AffineSum<long\
    \ long>>;\n    const Seq initial(std::vector<long long>(40, 1));\n    auto tagged\
    \ = initial.act(0, initial.size(), {-1, 2}).act(0, 40, {-1, 3});\n    const auto\
    \ changed = tagged.act(12, {3, 1});\n    assert(changed.fold() == 85 && changed[12]\
    \ == 7);\n    assert(tagged.fold() == 80 && tagged[12] == 2 && initial.back()\
    \ == 1);\n    assert(tagged.insert(20, 11).get(20) == 11);\n    assert(tagged.set(20,\
    \ 11).get(20) == 11);\n    assert(tagged.concat(Seq().push_back(11)).get(40) ==\
    \ 11);\n    assert(tagged.slice(3, 15).fold() == 24);\n    assert(Seq().act(0,\
    \ 0, {0, 1}).fold(0, 0) == 0);\n    assert(Seq().max_right(0, [](long long sum)\
    \ { return sum == 0; }) == 0);\n    assert(Seq().min_left(0, [](long long sum)\
    \ { return sum == 0; }) == 0);\n    for (long long k = 0; k <= tagged.size();\
    \ ++k) {\n        const auto [left, right] = tagged.split(k);\n        assert(left.fold()\
    \ == 2 * k && right.fold() == 2 * (tagged.size() - k));\n        assert(left.concat(right).to_vector()\
    \ == tagged.to_vector());\n        assert(left.push_back(7).back() == 7);\n  \
    \  }\n    const auto searchable = tagged.act(6, 31, {0, 0}).insert(15, 8).erase(1).act(0,\
    \ 40, {2, 1}).reverse(0, 40).act(10, 20, {0, 0}).reverse(5, 30);\n    const auto\
    \ search_values = searchable.to_vector();\n    for (long long k = 0; k <= searchable.size();\
    \ ++k) {\n        for (long long limit = 0; limit <= 100; ++limit) {\n       \
    \     const auto pred = [limit](long long sum) { return sum <= limit; };\n   \
    \         long long l = k, r = k;\n            long long sum = 0;\n          \
    \  while (r < searchable.size() && pred(sum + search_values[r])) sum += search_values[r++];\n\
    \            sum = 0;\n            while (l > 0 && pred(sum + search_values[l\
    \ - 1])) sum += search_values[--l];\n            assert(searchable.max_right(k,\
    \ pred) == r);\n            assert(searchable.min_left(k, pred) == l);\n     \
    \   }\n    }\n\n    std::mt19937 rng(314);\n    std::vector<Seq> versions{initial,\
    \ tagged};\n    std::vector<std::vector<long long>> expected{initial.to_vector(),\
    \ std::vector<long long>(40, 2)};\n    for (int step = 0; step < 5000; ++step)\
    \ {\n        auto parent = rng() % 2 ? versions.size() - 1 : rng() % versions.size();\n\
    \        auto seq = versions[parent];\n        auto values = expected[parent];\n\
    \        auto n = values.size();\n        long long x = static_cast<int>(rng()\
    \ % 21) - 10;\n        auto l = rng() % (n + 1);\n        auto r = l + rng() %\
    \ (n - l + 1);\n        auto k = n ? rng() % n : 0;\n        switch (rng() % 8)\
    \ {\n            case 0:\n                seq = seq.insert(l, x);\n          \
    \      values.insert(values.begin() + l, x);\n                break;\n       \
    \     case 1:\n                if (n) {\n                    seq = seq.erase(k);\n\
    \                    values.erase(values.begin() + k);\n                }\n  \
    \              break;\n            case 2:\n                if (n) {\n       \
    \             seq = seq.set(k, x);\n                    values[k] = x;\n     \
    \           }\n                break;\n            case 3:\n                seq\
    \ = seq.slice(l, r);\n                values = std::vector<long long>(values.begin()\
    \ + l, values.begin() + r);\n                break;\n            case 4: {\n \
    \               auto other = rng() % versions.size();\n                if (n +\
    \ expected[other].size() <= 150) {\n                    seq = seq.concat(versions[other]);\n\
    \                    values.insert(values.end(), expected[other].begin(), expected[other].end());\n\
    \                }\n                break;\n            }\n            case 5:\
    \ {\n                long long a = static_cast<int>(rng() % 3) - 1;\n        \
    \        seq = seq.act(l, r, {a, x});\n                for (auto i = l; i < r;\
    \ ++i) values[i] = a * values[i] + x;\n                break;\n            }\n\
    \            case 6:\n                seq = seq.reverse(l, r);\n             \
    \   std::reverse(values.begin() + l, values.begin() + r);\n                break;\n\
    \            default:\n                assert(seq.fold(l, r) == std::accumulate(values.begin()\
    \ + l, values.begin() + r, 0LL));\n                break;\n        }\n       \
    \ assert(seq.size() == static_cast<long long>(values.size()));\n        assert(seq.empty()\
    \ == values.empty());\n        assert(seq.fold() == std::accumulate(values.begin(),\
    \ values.end(), 0LL));\n        assert(seq.to_vector() == values);\n        auto\
    \ split_at = rng() % (values.size() + 1);\n        const auto [left, right] =\
    \ seq.split(split_at);\n        assert(left.to_vector() == std::vector<long long>(values.begin(),\
    \ values.begin() + split_at));\n        assert(right.to_vector() == std::vector<long\
    \ long>(values.begin() + split_at, values.end()));\n        assert(versions[parent].to_vector()\
    \ == expected[parent]);\n        versions.push_back(seq);\n        expected.push_back(std::move(values));\n\
    \    }\n    std::cout << \"Hello World\\n\";\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../../src/data_structures/persistent-fold-dynamic-sequence.hpp\"\
    \n\n#include <algorithm>\n#include <cassert>\n#include <iostream>\n#include <numeric>\n\
    #include <random>\n#include <string>\n#include <vector>\n\n#include \"../../../src/data_structures/persistent-dynamic-sequence.hpp\"\
    \n\nstruct StringProduct {\n    using S = std::string;\n    S op(const S& l, const\
    \ S& r) const { return l + r; }\n    S e() const { return {}; }\n};\n\nstruct\
    \ StringReplace : StringProduct {\n    using F = char;\n    S mapping(F f, const\
    \ S& s) const { return std::string(s.size(), f); }\n    F composition(F f, F)\
    \ const { return f; }\n};\n\nstruct Value {\n    explicit Value(int x) : x(x)\
    \ {}\n    int x;\n};\n\nint main() {\n    PersistentDynamicSequence<int> base;\n\
    \    const auto empty_split = base.split(0);\n    assert(empty_split.left.empty()\
    \ && empty_split.right.empty());\n    auto ends = base.push_back(1).push_back(3);\n\
    \    auto filled = ends.insert(1, 2);\n    assert((filled.to_vector() == std::vector<int>{1,\
    \ 2, 3}));\n    assert((filled.erase(0).pop_back().to_vector() == std::vector<int>{2}));\n\
    \    assert(ends.back() == 3 && ends.front() == 1 && base.empty());\n    const\
    \ PersistentDynamicSequence built(std::vector<Value>{Value(4), Value(5), Value(6)});\n\
    \    const auto [prefix, suffix] = built.split(2);\n    assert(prefix.size() ==\
    \ 2 && prefix.back().x == 5);\n    assert(suffix.size() == 1 && suffix.front().x\
    \ == 6 && built.size() == 3);\n    assert(PersistentDynamicSequence(std::vector<bool>{true,\
    \ false}).get(0));\n    const PersistentDynamicSequence numbers(std::vector<int>{1,\
    \ 2, 3, 4, 5});\n    const auto flipped = numbers.reverse(1, 5).reverse(0, 5);\n\
    \    assert((flipped.to_vector() == std::vector<int>{2, 3, 4, 5, 1}));\n    assert(flipped[1]\
    \ == 3 && numbers[1] == 2 && base.reverse(0, 0).empty());\n    assert((flipped.insert(2,\
    \ 9).set(3, 8).erase(4).slice(1, 4).to_vector() == std::vector<int>{3, 9, 8}));\n\
    \n    using Strings = PersistentFoldDynamicSequence<StringProduct>;\n    auto\
    \ strings = Strings().push_front(\"c\").push_front(\"ab\").push_back(\"de\");\n\
    \    assert(strings.fold(1, 3) == \"cde\");\n    assert(strings.slice(2, 3).concat(strings).fold()\
    \ == \"deabcde\");\n    assert(strings.pop_front().pop_back().front() == \"c\"\
    );\n    assert(strings.max_right(0, [](const std::string& s) { return std::string(\"\
    abc\").compare(0, s.size(), s) == 0; }) == 2);\n    assert(strings.min_left(3,\
    \ [](const std::string& s) {\n        const std::string target = \"cde\";\n  \
    \      return s.size() <= target.size() && target.compare(target.size() - s.size(),\
    \ s.size(), s) == 0;\n    }) == 1);\n    const auto reversed_strings = strings.reverse(0,\
    \ 3);\n    assert(reversed_strings.act(0, \"!\").fold() == \"de!cab\");\n    assert(reversed_strings.fold()\
    \ == \"decab\" && reversed_strings.fold(1, 3) == \"cab\");\n    assert(reversed_strings.max_right(0,\
    \ [](const std::string& s) { return std::string(\"dec\").compare(0, s.size(),\
    \ s) == 0; }) == 2);\n    assert(reversed_strings.min_left(3, [](const std::string&\
    \ s) {\n        const std::string target = \"cab\";\n        return s.size() <=\
    \ target.size() && target.compare(target.size() - s.size(), s.size(), s) == 0;\n\
    \    }) == 1);\n    const PersistentFoldDynamicSequence<StringReplace> replaceable(std::vector<std::string>{\"\
    ab\", \"c\", \"de\"});\n    const auto replaced = replaceable.reverse(0, 3).act(0,\
    \ 3, 'x').reverse(0, 2).set(1, \"yz\");\n    assert((replaced.to_vector() == std::vector<std::string>{\"\
    x\", \"yz\", \"xx\"}));\n    assert(replaced.fold() == \"xyzxx\" && replaceable.fold()\
    \ == \"abcde\");\n\n    using Seq = PersistentFoldDynamicSequence<acted_monoid::AffineSum<long\
    \ long>>;\n    const Seq initial(std::vector<long long>(40, 1));\n    auto tagged\
    \ = initial.act(0, initial.size(), {-1, 2}).act(0, 40, {-1, 3});\n    const auto\
    \ changed = tagged.act(12, {3, 1});\n    assert(changed.fold() == 85 && changed[12]\
    \ == 7);\n    assert(tagged.fold() == 80 && tagged[12] == 2 && initial.back()\
    \ == 1);\n    assert(tagged.insert(20, 11).get(20) == 11);\n    assert(tagged.set(20,\
    \ 11).get(20) == 11);\n    assert(tagged.concat(Seq().push_back(11)).get(40) ==\
    \ 11);\n    assert(tagged.slice(3, 15).fold() == 24);\n    assert(Seq().act(0,\
    \ 0, {0, 1}).fold(0, 0) == 0);\n    assert(Seq().max_right(0, [](long long sum)\
    \ { return sum == 0; }) == 0);\n    assert(Seq().min_left(0, [](long long sum)\
    \ { return sum == 0; }) == 0);\n    for (long long k = 0; k <= tagged.size();\
    \ ++k) {\n        const auto [left, right] = tagged.split(k);\n        assert(left.fold()\
    \ == 2 * k && right.fold() == 2 * (tagged.size() - k));\n        assert(left.concat(right).to_vector()\
    \ == tagged.to_vector());\n        assert(left.push_back(7).back() == 7);\n  \
    \  }\n    const auto searchable = tagged.act(6, 31, {0, 0}).insert(15, 8).erase(1).act(0,\
    \ 40, {2, 1}).reverse(0, 40).act(10, 20, {0, 0}).reverse(5, 30);\n    const auto\
    \ search_values = searchable.to_vector();\n    for (long long k = 0; k <= searchable.size();\
    \ ++k) {\n        for (long long limit = 0; limit <= 100; ++limit) {\n       \
    \     const auto pred = [limit](long long sum) { return sum <= limit; };\n   \
    \         long long l = k, r = k;\n            long long sum = 0;\n          \
    \  while (r < searchable.size() && pred(sum + search_values[r])) sum += search_values[r++];\n\
    \            sum = 0;\n            while (l > 0 && pred(sum + search_values[l\
    \ - 1])) sum += search_values[--l];\n            assert(searchable.max_right(k,\
    \ pred) == r);\n            assert(searchable.min_left(k, pred) == l);\n     \
    \   }\n    }\n\n    std::mt19937 rng(314);\n    std::vector<Seq> versions{initial,\
    \ tagged};\n    std::vector<std::vector<long long>> expected{initial.to_vector(),\
    \ std::vector<long long>(40, 2)};\n    for (int step = 0; step < 5000; ++step)\
    \ {\n        auto parent = rng() % 2 ? versions.size() - 1 : rng() % versions.size();\n\
    \        auto seq = versions[parent];\n        auto values = expected[parent];\n\
    \        auto n = values.size();\n        long long x = static_cast<int>(rng()\
    \ % 21) - 10;\n        auto l = rng() % (n + 1);\n        auto r = l + rng() %\
    \ (n - l + 1);\n        auto k = n ? rng() % n : 0;\n        switch (rng() % 8)\
    \ {\n            case 0:\n                seq = seq.insert(l, x);\n          \
    \      values.insert(values.begin() + l, x);\n                break;\n       \
    \     case 1:\n                if (n) {\n                    seq = seq.erase(k);\n\
    \                    values.erase(values.begin() + k);\n                }\n  \
    \              break;\n            case 2:\n                if (n) {\n       \
    \             seq = seq.set(k, x);\n                    values[k] = x;\n     \
    \           }\n                break;\n            case 3:\n                seq\
    \ = seq.slice(l, r);\n                values = std::vector<long long>(values.begin()\
    \ + l, values.begin() + r);\n                break;\n            case 4: {\n \
    \               auto other = rng() % versions.size();\n                if (n +\
    \ expected[other].size() <= 150) {\n                    seq = seq.concat(versions[other]);\n\
    \                    values.insert(values.end(), expected[other].begin(), expected[other].end());\n\
    \                }\n                break;\n            }\n            case 5:\
    \ {\n                long long a = static_cast<int>(rng() % 3) - 1;\n        \
    \        seq = seq.act(l, r, {a, x});\n                for (auto i = l; i < r;\
    \ ++i) values[i] = a * values[i] + x;\n                break;\n            }\n\
    \            case 6:\n                seq = seq.reverse(l, r);\n             \
    \   std::reverse(values.begin() + l, values.begin() + r);\n                break;\n\
    \            default:\n                assert(seq.fold(l, r) == std::accumulate(values.begin()\
    \ + l, values.begin() + r, 0LL));\n                break;\n        }\n       \
    \ assert(seq.size() == static_cast<long long>(values.size()));\n        assert(seq.empty()\
    \ == values.empty());\n        assert(seq.fold() == std::accumulate(values.begin(),\
    \ values.end(), 0LL));\n        assert(seq.to_vector() == values);\n        auto\
    \ split_at = rng() % (values.size() + 1);\n        const auto [left, right] =\
    \ seq.split(split_at);\n        assert(left.to_vector() == std::vector<long long>(values.begin(),\
    \ values.begin() + split_at));\n        assert(right.to_vector() == std::vector<long\
    \ long>(values.begin() + split_at, values.end()));\n        assert(versions[parent].to_vector()\
    \ == expected[parent]);\n        versions.push_back(seq);\n        expected.push_back(std::move(values));\n\
    \    }\n    std::cout << \"Hello World\\n\";\n}\n"
  dependsOn:
  - src/data_structures/persistent-fold-dynamic-sequence.hpp
  - src/algebra/acted-monoid.hpp
  - src/algebra/monoid.hpp
  - src/utility/traits.hpp
  - src/data_structures/internal/persistent_dynamic_sequence.hpp
  - src/data_structures/persistent-dynamic-sequence.hpp
  isVerificationFile: true
  path: test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp
  requiredBy: []
  timestamp: '2027-01-01 02:05:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp
layout: document
redirect_from:
- /verify/test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp
- /verify/test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp.html
title: test/unittest/data_structures/persistent-fold-dynamic-sequence.test.cpp
---
