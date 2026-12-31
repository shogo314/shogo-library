---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/utility/traits.hpp
    title: "\u578B\u7279\u6027"
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: src/data_structures/act-point-set-2d.hpp
    title: "2\u6B21\u5143\u53CC\u5BFE\u30BB\u30B0\u30E1\u30F3\u30C8\u6728 (\u9577\u65B9\
      \u5F62\u4F5C\u7528\u30011\u70B9\u53D6\u5F97)"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/fold-point-set-2d.hpp
    title: "2\u6B21\u5143\u30BB\u30B0\u30E1\u30F3\u30C8\u6728"
  - icon: ':heavy_check_mark:'
    path: src/data_structures/kd-tree.hpp
    title: kd-tree
  - icon: ':heavy_check_mark:'
    path: src/geometry/axis-parallel-segments.hpp
    title: "\u8EF8\u306B\u5E73\u884C\u306A\u7DDA\u5206\u306E\u4EA4\u70B9\u306E\u500B\
      \u6570"
  - icon: ':heavy_check_mark:'
    path: src/geometry/circle.hpp
    title: "\u5186 (\u4F4D\u7F6E\u95A2\u4FC2\u3001\u4EA4\u70B9\u3001\u63A5\u7DDA\u3001\
      \u5185\u63A5\u5186\u3001\u5916\u63A5\u5186\u3001\u5171\u901A\u90E8\u5206\u306E\
      \u9762\u7A4D\u3001\u6700\u5C0F\u5305\u542B\u5186)"
  - icon: ':heavy_check_mark:'
    path: src/geometry/internal/predicates.hpp
    title: "\u5E7E\u4F55\u306E\u5185\u90E8\u8A08\u7B97 (\u6574\u6570\u5EA7\u6A19\u306E\
      \u62E1\u5F35\u3001\u5411\u304D\u3001\u30CE\u30EB\u30E0)"
  - icon: ':heavy_check_mark:'
    path: src/geometry/line.hpp
    title: "2 \u6B21\u5143\u30FB3 \u6B21\u5143\u306E\u76F4\u7DDA"
  - icon: ':heavy_check_mark:'
    path: src/geometry/manhattan-mst.hpp
    title: "\u30DE\u30F3\u30CF\u30C3\u30BF\u30F3\u8DDD\u96E2\u306E\u6700\u5C0F\u5168\
      \u57DF\u6728"
  - icon: ':heavy_check_mark:'
    path: src/geometry/manhattan.hpp
    title: "\u30DE\u30F3\u30CF\u30C3\u30BF\u30F3\u8DDD\u96E2 (\u6700\u8FD1\u70B9\u5BFE\
      \u30FB\u6700\u9060\u70B9\u5BFE\u3001\u5404\u70B9\u304B\u3089\u6700\u3082\u8FD1\
      \u3044\u70B9\u30FB\u6700\u3082\u9060\u3044\u70B9)"
  - icon: ':heavy_check_mark:'
    path: src/geometry/plane.hpp
    title: "\u5E73\u9762 (\u5305\u542B\u30FB\u5E73\u884C\u5224\u5B9A\u3001\u8DDD\u96E2\
      \u3001\u76F4\u7DDA\u3068\u306E\u4EA4\u70B9)"
  - icon: ':heavy_check_mark:'
    path: src/geometry/point-pair.hpp
    title: "\u6700\u8FD1\u70B9\u5BFE\u30FB\u6700\u9060\u70B9\u5BFE"
  - icon: ':heavy_check_mark:'
    path: src/geometry/polygon.hpp
    title: "\u591A\u89D2\u5F62 (\u9762\u7A4D\u3001\u91CD\u5FC3\u3001\u5185\u5916\u5224\
      \u5B9A\u3001\u51F8\u6027\u3001\u51F8\u5305\u3001\u51F8\u591A\u89D2\u5F62\u306E\
      \u5207\u65AD)"
  - icon: ':heavy_check_mark:'
    path: src/geometry/rectangle-union.hpp
    title: "\u9577\u65B9\u5F62\u306E\u548C\u96C6\u5408\u306E\u9762\u7A4D"
  - icon: ':heavy_check_mark:'
    path: src/geometry/rectangle.hpp
    title: "\u8EF8\u306B\u5E73\u884C\u306A\u9577\u65B9\u5F62"
  - icon: ':heavy_check_mark:'
    path: src/geometry/segment.hpp
    title: "2 \u6B21\u5143\u30FB3 \u6B21\u5143\u306E\u7DDA\u5206"
  - icon: ':heavy_check_mark:'
    path: src/geometry/sphere.hpp
    title: "\u7403 (\u76F4\u7DDA\u3068\u306E\u4EA4\u70B9\u3001\u7403\u3069\u3046\u3057\
      \u306E\u4EA4\u308F\u308A\u3001\u5171\u901A\u90E8\u5206\u306E\u4F53\u7A4D\u3001\
      \u5927\u5186\u8DDD\u96E2)"
  - icon: ':heavy_check_mark:'
    path: src/geometry/triangle.hpp
    title: "2 \u6B21\u5143\u30FB3 \u6B21\u5143\u306E\u4E09\u89D2\u5F62"
  - icon: ':heavy_check_mark:'
    path: src/offline/static-rectangle-add-rectangle-sum.hpp
    title: "\u30AA\u30D5\u30E9\u30A4\u30F3\u306E\u9577\u65B9\u5F62\u52A0\u7B97\u30FB\
      \u9577\u65B9\u5F62\u548C"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-1-a.test.cpp
    title: test/aoj/cgl/cgl-1-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-1-b.test.cpp
    title: test/aoj/cgl/cgl-1-b.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-1-c.test.cpp
    title: test/aoj/cgl/cgl-1-c.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-2-a.test.cpp
    title: test/aoj/cgl/cgl-2-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-2-b.test.cpp
    title: test/aoj/cgl/cgl-2-b.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-2-c.test.cpp
    title: test/aoj/cgl/cgl-2-c.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-2-d.test.cpp
    title: test/aoj/cgl/cgl-2-d.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-3-a.test.cpp
    title: test/aoj/cgl/cgl-3-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-3-b.test.cpp
    title: test/aoj/cgl/cgl-3-b.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-3-c.test.cpp
    title: test/aoj/cgl/cgl-3-c.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-4-a.test.cpp
    title: test/aoj/cgl/cgl-4-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-4-b.test.cpp
    title: test/aoj/cgl/cgl-4-b.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-4-c.test.cpp
    title: test/aoj/cgl/cgl-4-c.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-5-a.test.cpp
    title: test/aoj/cgl/cgl-5-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-6-a.test.cpp
    title: test/aoj/cgl/cgl-6-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-a.test.cpp
    title: test/aoj/cgl/cgl-7-a.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-b.test.cpp
    title: test/aoj/cgl/cgl-7-b.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-c.test.cpp
    title: test/aoj/cgl/cgl-7-c.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-d.test.cpp
    title: test/aoj/cgl/cgl-7-d.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-e.test.cpp
    title: test/aoj/cgl/cgl-7-e.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-f.test.cpp
    title: test/aoj/cgl/cgl-7-f.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-g.test.cpp
    title: test/aoj/cgl/cgl-7-g.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-h.test.cpp
    title: test/aoj/cgl/cgl-7-h.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/cgl/cgl-7-i.test.cpp
    title: test/aoj/cgl/cgl-7-i.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/dsl/dsl-2-c.test.cpp
    title: test/aoj/dsl/dsl-2-c.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/dsl/dsl-4-a.1.test.cpp
    title: test/aoj/dsl/dsl-4-a.1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/dsl/dsl-4-a.2.test.cpp
    title: test/aoj/dsl/dsl-4-a.2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/dsl/dsl-4-a.3.test.cpp
    title: test/aoj/dsl/dsl-4-a.3.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/volume1/0115.test.cpp
    title: test/aoj/volume1/0115.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/volume1/0177.test.cpp
    title: test/aoj/volume1/0177.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/volume12/1289.test.cpp
    title: test/aoj/volume12/1289.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/volume26/2641.test.cpp
    title: test/aoj/volume26/2641.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/aoj/volume33/3314.test.cpp
    title: test/aoj/volume33/3314.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/act-array.test.cpp
    title: test/unittest/data_structures/act-array.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/act-point-set-2d.test.cpp
    title: test/unittest/data_structures/act-point-set-2d.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/circular-sum.test.cpp
    title: test/unittest/data_structures/circular-sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/fold-point-set-2d.test.cpp
    title: test/unittest/data_structures/fold-point-set-2d.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/kd-tree.test.cpp
    title: test/unittest/data_structures/kd-tree.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/angle.test.cpp
    title: test/unittest/geometry/angle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/axis-parallel-segments.test.cpp
    title: test/unittest/geometry/axis-parallel-segments.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/circle.test.cpp
    title: test/unittest/geometry/circle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/manhattan-mst.test.cpp
    title: test/unittest/geometry/manhattan-mst.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/manhattan.test.cpp
    title: test/unittest/geometry/manhattan.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/plane.test.cpp
    title: test/unittest/geometry/plane.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/point-pair.test.cpp
    title: test/unittest/geometry/point-pair.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/polygon-centroid.test.cpp
    title: test/unittest/geometry/polygon-centroid.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/polygon-convex-cut.test.cpp
    title: test/unittest/geometry/polygon-convex-cut.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/rectangle-union.test.cpp
    title: test/unittest/geometry/rectangle-union.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/rectangle.test.cpp
    title: test/unittest/geometry/rectangle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/segment.test.cpp
    title: test/unittest/geometry/segment.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/sphere.test.cpp
    title: test/unittest/geometry/sphere.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/triangle.test.cpp
    title: test/unittest/geometry/triangle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/geometry/vector.test.cpp
    title: test/unittest/geometry/vector.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/unittest/offline/static-rectangle-add-rectangle-sum.test.cpp
    title: test/unittest/offline/static-rectangle-add-rectangle-sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/area-of-union-of-rectangles.1.test.cpp
    title: test/yosupo/data_structure/area-of-union-of-rectangles.1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/area-of-union-of-rectangles.2.test.cpp
    title: test/yosupo/data_structure/area-of-union-of-rectangles.2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/area-of-union-of-rectangles.3.test.cpp
    title: test/yosupo/data_structure/area-of-union-of-rectangles.3.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/point-add-rectangle-sum.test.cpp
    title: test/yosupo/data_structure/point-add-rectangle-sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/rectangle-add-point-get.1.test.cpp
    title: test/yosupo/data_structure/rectangle-add-point-get.1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/rectangle-add-point-get.2.test.cpp
    title: test/yosupo/data_structure/rectangle-add-point-get.2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/data_structure/static-rectangle-add-rectangle-sum.test.cpp
    title: test/yosupo/data_structure/static-rectangle-add-rectangle-sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/geo/closest-pair.test.cpp
    title: test/yosupo/geo/closest-pair.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/geo/furthest-pair.test.cpp
    title: test/yosupo/geo/furthest-pair.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/geo/manhattanmst.test.cpp
    title: test/yosupo/geo/manhattanmst.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/geo/minimum-enclosing-circle.test.cpp
    title: test/yosupo/geo/minimum-enclosing-circle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/geo/sort-points-by-argument.1.test.cpp
    title: test/yosupo/geo/sort-points-by-argument.1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yosupo/geo/static-convex-hull.test.cpp
    title: test/yosupo/geo/static-convex-hull.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yukicoder/132.test.cpp
    title: test/yukicoder/132.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/yukicoder/3672.test.cpp
    title: test/yukicoder/3672.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u5E7E\u4F55\u30D9\u30AF\u30C8\u30EB"
    links: []
  bundledCode: "#line 2 \"src/geometry/vector.hpp\"\n\n/**\n * @file vector.hpp\n\
    \ * @brief \u5E7E\u4F55\u30D9\u30AF\u30C8\u30EB\n */\n\n#include <array>\n#include\
    \ <cassert>\n#include <cmath>\n#include <istream>\n#include <ostream>\n#include\
    \ <type_traits>\n#include <utility>\n\n#line 2 \"src/utility/traits.hpp\"\n\n\
    /**\n * @file traits.hpp\n * @brief \u578B\u7279\u6027\n */\n\n#include <cstddef>\n\
    #include <functional>\n#include <iterator>\n#include <set>\n#line 14 \"src/utility/traits.hpp\"\
    \n\n#if __cplusplus >= 202002L\n#include <concepts>\n#include <ranges>\n#endif\n\
    \nnamespace internal_traits {\nusing std::begin, std::end;\n\n#if __cplusplus\
    \ >= 202002L\ntemplate <class T>\n    struct is_range_impl : std::bool_constant\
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
    #line 17 \"src/geometry/vector.hpp\"\n\n/**\n * @brief \u5E7E\u4F55\u5B66\u3068\
    \u3057\u3066\u306E\u30D9\u30AF\u30C8\u30EB\n *\n * @tparam T \u578B \u7701\u7565\
    \u3057\u305F\u3089double\n * @tparam Dim \u6B21\u5143 \u7701\u7565\u3057\u305F\
    \u30892\n */\ntemplate <typename T = double, int Dim = 2, ENABLE_IF_T(std::is_scalar_v<T>\
    \ && (Dim > 0))>\nstruct Vector {\n    std::array<T, Dim> v;  //!< \u30D9\u30AF\
    \u30C8\u30EB\u306E\u6210\u5206\u8868\u793A\n\n    /**\n     * @brief \u30C7\u30D5\
    \u30A9\u30EB\u30C8\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     * \u30BC\u30ED\
    \u30D9\u30AF\u30C8\u30EB\n     */\n    constexpr Vector() noexcept : v() {}\n\
    \    /**\n     * @brief \u53EF\u5909\u9577\u5F15\u6570\u306B\u3088\u308B\u30B3\
    \u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     *\n     * \u5404\u6210\u5206\u3092\
    \ T \u306B\u5909\u63DB\u3057\u3066\u5165\u308C\u308B (Vector(1, 2.5) \u306E\u3088\
    \u3046\u306B\u578B\u304C\u6DF7\u3056\u3063\u3066\u3082\u7E2E\u5C0F\u5909\u63DB\
    \u306E\u8B66\u544A\u3092\u51FA\u3055\u306A\u3044)\n     * @tparam Args\n     */\n\
    \    template <typename... Args>\n    constexpr Vector(Args... args) noexcept\
    \ : v{static_cast<T>(args)...} {}\n\n    /**\n     * @brief i\u756A\u76EE\u306E\
    \u6210\u5206\u3092\u8FD4\u3059\n     *\n     * @param i\n     * @return T&\n \
    \    */\n    constexpr T& operator[](long long i) noexcept {\n        return v[i];\n\
    \    }\n    /**\n     * @brief i\u756A\u76EE\u306E\u6210\u5206\u3092\u8FD4\u3059\
    \n     *\n     * @param i\n     * @return T&\n     */\n    constexpr const T&\
    \ operator[](long long i) const noexcept {\n        return v[i];\n    }\n\n  \
    \  /**\n     * @brief \u52A0\u7B97\u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n   \
    \  * @param rhs\n     * @return Vector&\n     */\n    constexpr Vector& operator+=(const\
    \ Vector& rhs) noexcept {\n        for (int i = 0; i < Dim; i++) v[i] += rhs[i];\n\
    \        return *this;\n    }\n    /**\n     * @brief \u6E1B\u7B97\u4EE3\u5165\
    \u6F14\u7B97\u5B50\n     *\n     * @param rhs\n     * @return Vector&\n     */\n\
    \    constexpr Vector& operator-=(const Vector& rhs) noexcept {\n        for (int\
    \ i = 0; i < Dim; i++) v[i] -= rhs.v[i];\n        return *this;\n    }\n    /**\n\
    \     * @brief \u30B9\u30AB\u30E9\u30FC\u500D\u4EE3\u5165\u6F14\u7B97\u5B50\n\
    \     *\n     * @param coef\n     * @return Vector&\n     */\n    constexpr Vector&\
    \ operator*=(const T& coef) noexcept {\n        for (int i = 0; i < Dim; i++)\
    \ v[i] *= coef;\n        return *this;\n    }\n    /**\n     * @brief \u30B9\u30AB\
    \u30E9\u30FC\u306E\u9006\u6570\u500D\u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n \
    \    * @param coef\n     * @return Vector&\n     */\n    constexpr Vector& operator/=(const\
    \ T& coef) {\n        for (int i = 0; i < Dim; i++) {\n            if constexpr\
    \ (std::is_integral_v<T>) {\n                assert(v[i] % coef == 0 && \"Vector::operator/=\
    \ : coef must be a divisor of all elements\");\n            }\n            v[i]\
    \ /= coef;\n        }\n        return *this;\n    }\n\n    /**\n     * @brief\
    \ \u5358\u9805\u30D7\u30E9\u30B9\u6F14\u7B97\u5B50\n     *\n     * @return Vector\n\
    \     */\n    [[nodiscard]]\n    constexpr Vector operator+() const noexcept {\n\
    \        return *this;\n    }\n    /**\n     * @brief \u5358\u9805\u30DE\u30A4\
    \u30CA\u30B9\u6F14\u7B97\u5B50\n     *\n     * @return Vector\n     */\n    [[nodiscard]]\n\
    \    constexpr Vector operator-() const noexcept {\n        return *this * (-1);\n\
    \    }\n\n    /**\n     * @brief \u52A0\u7B97\u6F14\u7B97\u5B50\n     *\n    \
    \ * @param lhs\n     * @param rhs\n     * @return Vector\n     */\n    [[nodiscard]]\n\
    \    friend constexpr Vector operator+(const Vector& lhs, const Vector& rhs) noexcept\
    \ {\n        return std::move(Vector(lhs) += rhs);\n    }\n\n    /**\n     * @brief\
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
    \ < v.squared_norm()) return -2;\n    return 0;\n}\n"
  code: "#pragma once\n\n/**\n * @file vector.hpp\n * @brief \u5E7E\u4F55\u30D9\u30AF\
    \u30C8\u30EB\n */\n\n#include <array>\n#include <cassert>\n#include <cmath>\n\
    #include <istream>\n#include <ostream>\n#include <type_traits>\n#include <utility>\n\
    \n#include \"../utility/traits.hpp\"\n\n/**\n * @brief \u5E7E\u4F55\u5B66\u3068\
    \u3057\u3066\u306E\u30D9\u30AF\u30C8\u30EB\n *\n * @tparam T \u578B \u7701\u7565\
    \u3057\u305F\u3089double\n * @tparam Dim \u6B21\u5143 \u7701\u7565\u3057\u305F\
    \u30892\n */\ntemplate <typename T = double, int Dim = 2, ENABLE_IF_T(std::is_scalar_v<T>\
    \ && (Dim > 0))>\nstruct Vector {\n    std::array<T, Dim> v;  //!< \u30D9\u30AF\
    \u30C8\u30EB\u306E\u6210\u5206\u8868\u793A\n\n    /**\n     * @brief \u30C7\u30D5\
    \u30A9\u30EB\u30C8\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     * \u30BC\u30ED\
    \u30D9\u30AF\u30C8\u30EB\n     */\n    constexpr Vector() noexcept : v() {}\n\
    \    /**\n     * @brief \u53EF\u5909\u9577\u5F15\u6570\u306B\u3088\u308B\u30B3\
    \u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n     *\n     * \u5404\u6210\u5206\u3092\
    \ T \u306B\u5909\u63DB\u3057\u3066\u5165\u308C\u308B (Vector(1, 2.5) \u306E\u3088\
    \u3046\u306B\u578B\u304C\u6DF7\u3056\u3063\u3066\u3082\u7E2E\u5C0F\u5909\u63DB\
    \u306E\u8B66\u544A\u3092\u51FA\u3055\u306A\u3044)\n     * @tparam Args\n     */\n\
    \    template <typename... Args>\n    constexpr Vector(Args... args) noexcept\
    \ : v{static_cast<T>(args)...} {}\n\n    /**\n     * @brief i\u756A\u76EE\u306E\
    \u6210\u5206\u3092\u8FD4\u3059\n     *\n     * @param i\n     * @return T&\n \
    \    */\n    constexpr T& operator[](long long i) noexcept {\n        return v[i];\n\
    \    }\n    /**\n     * @brief i\u756A\u76EE\u306E\u6210\u5206\u3092\u8FD4\u3059\
    \n     *\n     * @param i\n     * @return T&\n     */\n    constexpr const T&\
    \ operator[](long long i) const noexcept {\n        return v[i];\n    }\n\n  \
    \  /**\n     * @brief \u52A0\u7B97\u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n   \
    \  * @param rhs\n     * @return Vector&\n     */\n    constexpr Vector& operator+=(const\
    \ Vector& rhs) noexcept {\n        for (int i = 0; i < Dim; i++) v[i] += rhs[i];\n\
    \        return *this;\n    }\n    /**\n     * @brief \u6E1B\u7B97\u4EE3\u5165\
    \u6F14\u7B97\u5B50\n     *\n     * @param rhs\n     * @return Vector&\n     */\n\
    \    constexpr Vector& operator-=(const Vector& rhs) noexcept {\n        for (int\
    \ i = 0; i < Dim; i++) v[i] -= rhs.v[i];\n        return *this;\n    }\n    /**\n\
    \     * @brief \u30B9\u30AB\u30E9\u30FC\u500D\u4EE3\u5165\u6F14\u7B97\u5B50\n\
    \     *\n     * @param coef\n     * @return Vector&\n     */\n    constexpr Vector&\
    \ operator*=(const T& coef) noexcept {\n        for (int i = 0; i < Dim; i++)\
    \ v[i] *= coef;\n        return *this;\n    }\n    /**\n     * @brief \u30B9\u30AB\
    \u30E9\u30FC\u306E\u9006\u6570\u500D\u4EE3\u5165\u6F14\u7B97\u5B50\n     *\n \
    \    * @param coef\n     * @return Vector&\n     */\n    constexpr Vector& operator/=(const\
    \ T& coef) {\n        for (int i = 0; i < Dim; i++) {\n            if constexpr\
    \ (std::is_integral_v<T>) {\n                assert(v[i] % coef == 0 && \"Vector::operator/=\
    \ : coef must be a divisor of all elements\");\n            }\n            v[i]\
    \ /= coef;\n        }\n        return *this;\n    }\n\n    /**\n     * @brief\
    \ \u5358\u9805\u30D7\u30E9\u30B9\u6F14\u7B97\u5B50\n     *\n     * @return Vector\n\
    \     */\n    [[nodiscard]]\n    constexpr Vector operator+() const noexcept {\n\
    \        return *this;\n    }\n    /**\n     * @brief \u5358\u9805\u30DE\u30A4\
    \u30CA\u30B9\u6F14\u7B97\u5B50\n     *\n     * @return Vector\n     */\n    [[nodiscard]]\n\
    \    constexpr Vector operator-() const noexcept {\n        return *this * (-1);\n\
    \    }\n\n    /**\n     * @brief \u52A0\u7B97\u6F14\u7B97\u5B50\n     *\n    \
    \ * @param lhs\n     * @param rhs\n     * @return Vector\n     */\n    [[nodiscard]]\n\
    \    friend constexpr Vector operator+(const Vector& lhs, const Vector& rhs) noexcept\
    \ {\n        return std::move(Vector(lhs) += rhs);\n    }\n\n    /**\n     * @brief\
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
    \ < v.squared_norm()) return -2;\n    return 0;\n}\n"
  dependsOn:
  - src/utility/traits.hpp
  isVerificationFile: false
  path: src/geometry/vector.hpp
  requiredBy:
  - src/data_structures/fold-point-set-2d.hpp
  - src/data_structures/kd-tree.hpp
  - src/data_structures/act-point-set-2d.hpp
  - src/offline/static-rectangle-add-rectangle-sum.hpp
  - src/geometry/polygon.hpp
  - src/geometry/plane.hpp
  - src/geometry/circle.hpp
  - src/geometry/rectangle.hpp
  - src/geometry/axis-parallel-segments.hpp
  - src/geometry/triangle.hpp
  - src/geometry/sphere.hpp
  - src/geometry/segment.hpp
  - src/geometry/manhattan.hpp
  - src/geometry/manhattan-mst.hpp
  - src/geometry/rectangle-union.hpp
  - src/geometry/line.hpp
  - src/geometry/internal/predicates.hpp
  - src/geometry/point-pair.hpp
  timestamp: '2026-11-10 04:55:25+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/aoj/dsl/dsl-4-a.2.test.cpp
  - test/aoj/dsl/dsl-2-c.test.cpp
  - test/aoj/dsl/dsl-4-a.3.test.cpp
  - test/aoj/dsl/dsl-4-a.1.test.cpp
  - test/aoj/volume26/2641.test.cpp
  - test/aoj/volume1/0115.test.cpp
  - test/aoj/volume1/0177.test.cpp
  - test/aoj/cgl/cgl-2-d.test.cpp
  - test/aoj/cgl/cgl-7-e.test.cpp
  - test/aoj/cgl/cgl-7-i.test.cpp
  - test/aoj/cgl/cgl-1-c.test.cpp
  - test/aoj/cgl/cgl-2-c.test.cpp
  - test/aoj/cgl/cgl-3-b.test.cpp
  - test/aoj/cgl/cgl-4-c.test.cpp
  - test/aoj/cgl/cgl-7-c.test.cpp
  - test/aoj/cgl/cgl-7-g.test.cpp
  - test/aoj/cgl/cgl-1-a.test.cpp
  - test/aoj/cgl/cgl-5-a.test.cpp
  - test/aoj/cgl/cgl-7-b.test.cpp
  - test/aoj/cgl/cgl-4-b.test.cpp
  - test/aoj/cgl/cgl-2-a.test.cpp
  - test/aoj/cgl/cgl-7-h.test.cpp
  - test/aoj/cgl/cgl-4-a.test.cpp
  - test/aoj/cgl/cgl-7-a.test.cpp
  - test/aoj/cgl/cgl-6-a.test.cpp
  - test/aoj/cgl/cgl-2-b.test.cpp
  - test/aoj/cgl/cgl-3-c.test.cpp
  - test/aoj/cgl/cgl-1-b.test.cpp
  - test/aoj/cgl/cgl-7-d.test.cpp
  - test/aoj/cgl/cgl-7-f.test.cpp
  - test/aoj/cgl/cgl-3-a.test.cpp
  - test/aoj/volume12/1289.test.cpp
  - test/aoj/volume33/3314.test.cpp
  - test/unittest/data_structures/kd-tree.test.cpp
  - test/unittest/data_structures/circular-sum.test.cpp
  - test/unittest/data_structures/fold-point-set-2d.test.cpp
  - test/unittest/data_structures/act-point-set-2d.test.cpp
  - test/unittest/data_structures/act-array.test.cpp
  - test/unittest/offline/static-rectangle-add-rectangle-sum.test.cpp
  - test/unittest/geometry/polygon-convex-cut.test.cpp
  - test/unittest/geometry/polygon-centroid.test.cpp
  - test/unittest/geometry/rectangle.test.cpp
  - test/unittest/geometry/point-pair.test.cpp
  - test/unittest/geometry/manhattan-mst.test.cpp
  - test/unittest/geometry/triangle.test.cpp
  - test/unittest/geometry/manhattan.test.cpp
  - test/unittest/geometry/circle.test.cpp
  - test/unittest/geometry/rectangle-union.test.cpp
  - test/unittest/geometry/sphere.test.cpp
  - test/unittest/geometry/axis-parallel-segments.test.cpp
  - test/unittest/geometry/segment.test.cpp
  - test/unittest/geometry/angle.test.cpp
  - test/unittest/geometry/vector.test.cpp
  - test/unittest/geometry/plane.test.cpp
  - test/yukicoder/132.test.cpp
  - test/yukicoder/3672.test.cpp
  - test/yosupo/geo/closest-pair.test.cpp
  - test/yosupo/geo/static-convex-hull.test.cpp
  - test/yosupo/geo/furthest-pair.test.cpp
  - test/yosupo/geo/manhattanmst.test.cpp
  - test/yosupo/geo/minimum-enclosing-circle.test.cpp
  - test/yosupo/geo/sort-points-by-argument.1.test.cpp
  - test/yosupo/data_structure/area-of-union-of-rectangles.2.test.cpp
  - test/yosupo/data_structure/area-of-union-of-rectangles.1.test.cpp
  - test/yosupo/data_structure/static-rectangle-add-rectangle-sum.test.cpp
  - test/yosupo/data_structure/area-of-union-of-rectangles.3.test.cpp
  - test/yosupo/data_structure/point-add-rectangle-sum.test.cpp
  - test/yosupo/data_structure/rectangle-add-point-get.2.test.cpp
  - test/yosupo/data_structure/rectangle-add-point-get.1.test.cpp
documentation_of: src/geometry/vector.hpp
layout: document
title: "\u5E7E\u4F55\u30D9\u30AF\u30C8\u30EB"
---

点・ベクトルを表す `Vector<T = double, Dim = 2>` と、内積・外積です。幾何の関数は、話題ごとに [線分](segment.hpp)・[多角形](polygon.hpp)・[最近点対・最遠点対](point-pair.hpp) などに分けてあります。

```cpp
using P = Vector<long long>;
std::vector<P> ps(n);
for (auto& p : ps) std::cin >> p;      // "x y" を読む
P a(1, 2), b(3, -1);
long long c = cross(a, b);             // -7
long long d = dot(a, b);               // 1
Vector<double, 3> u(1.0, 0.0, 0.0), w = cross(u, Vector<double, 3>(0.0, 1.0, 0.0));  // (0, 0, 1)
```

## メンバ関数

`Vector<T, Dim>` のメンバと、`Vector` を受け取る演算子です。計算量の $d$ は次元 `Dim` です。

| 関数 | 説明 | 計算量 |
|---|---|---|
| `Vector()` / `Vector(x, y, ...)` | ゼロベクトル / 成分を指定。型を省くと、成分の共通の型と個数から推論する (`Vector(2LL, 3LL)` は `Vector<long long, 2>`、`Vector(0.0, 0.0)` は `Vector<double, 2>`)。`Vector()` は `Vector<double, 2>` | $O(d)$ |
| `p[i]` | `i` 番目の成分 | $O(1)$ |
| `+`、`-` (単項・二項)、`+=`、`-=` | 加減算 | $O(d)$ |
| `p * c`、`c * p`、`p / c`、`*=`、`/=` | スカラー倍 (整数型で割り切れない除算は assert で落ちる) | $O(d)$ |
| `==`、`!=`、`<`、`<=`、`>`、`>=` | 成分の辞書式順序で比較 | $O(d)$ |
| `dot(p, q)` | 内積 | $O(d)$ |
| `p.squared_norm()` | 長さの2乗 | $O(d)$ |
| `p.abs()` | 長さ (`double`) | $O(d)$ |
| `is >> p`、`os << p` | 成分を空白区切りで入出力 | $O(d)$ |

## メンバ変数

| 変数 | 説明 |
|---|---|
| `v` | 成分 (`std::array<T, Dim>`) |

## 関数

| 関数 | 説明 | 整数型 | 計算量 |
|---|---|:-:|---|
| `cross(p, q)` | 外積。2次元ではスカラー (符号付き面積)、3次元ではベクトル | ✓ | $O(1)$ |

## 3 点の位置関係

| 関数 | 説明 | 計算量 |
|---|---|---|
| `ccw(a, b, c)` | 2 次元の 3 点の位置関係。1: 反時計回り、-1: 時計回り、2: `c, a, b` の順に一直線上、-2: `a, b, c` の順に一直線上、0: `c` が線分 `ab` 上 | $O(1)$ |

整数型でも使えます。内積・外積は座標型に収まる必要があり、浮動小数点型の判定では誤差を考慮しません。

## 関連

- 直線 (平行判定・射影・交点) は [直線](line.hpp)、線分 (交差判定・距離) は [線分](segment.hpp)
- 多角形 (面積、重心、内外判定、凸包、切断) は [多角形](polygon.hpp)
- 3 頂点をまとめる型は [三角形](triangle.hpp) の `Triangle<T, Dim>`
- 最近点対・最遠点対は [最近点対・最遠点対](point-pair.hpp)
- 円は [円](circle.hpp)、偏角ソートは [偏角](angle.hpp) の `Angle` (`Angle(p) < Angle(q)` で比べる)
- 平面は [平面](plane.hpp)、球は [球](sphere.hpp)
- 傾きや比を誤差なく比べるには [有理数](../math/rational.hpp)
