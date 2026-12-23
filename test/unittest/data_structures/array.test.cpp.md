---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: src/data_structures/array.hpp
    title: "\u56FA\u5B9A\u9577\u914D\u5217"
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
  bundledCode: "#line 1 \"test/unittest/data_structures/array.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#line 2 \"src/data_structures/array.hpp\"\n\n/**\n * @file array.hpp\n * @brief\
    \ \u56FA\u5B9A\u9577\u914D\u5217\n */\n\n#include <cassert>\n#include <utility>\n\
    #include <vector>\n\n/**\n * @brief \u69CB\u7BC9\u6642\u306B\u9577\u3055\u3092\
    \u6C7A\u3081\u308B\u56FA\u5B9A\u9577\u914D\u5217\n * @tparam T \u8981\u7D20\u306E\
    \u578B\n */\ntemplate <typename T = long long>\nclass Array {\n    std::vector<T>\
    \ data;\n\n    static long long checked_size(long long n) {\n        assert(0\
    \ <= n);\n        return n;\n    }\n\n   public:\n    Array() = default;\n   \
    \ explicit Array(long long n) : data(checked_size(n)) {}\n    Array(long long\
    \ n, const T& x) : data(checked_size(n), x) {}\n    explicit Array(std::vector<T>\
    \ v) : data(std::move(v)) {}\n\n    Array(const Array&) = default;\n    Array&\
    \ operator=(const Array&) = default;\n\n    long long size() const { return static_cast<long\
    \ long>(data.size()); }\n    bool empty() const { return data.empty(); }\n\n \
    \   typename std::vector<T>::reference operator[](long long k) {\n        assert(0\
    \ <= k && k < size());\n        return data[k];\n    }\n    typename std::vector<T>::const_reference\
    \ operator[](long long k) const {\n        assert(0 <= k && k < size());\n   \
    \     return data[k];\n    }\n\n    T get(long long k) const { return (*this)[k];\
    \ }\n    void set(long long k, const T& x) { (*this)[k] = x; }\n    std::vector<T>\
    \ to_vector() const { return data; }\n};\n#line 4 \"test/unittest/data_structures/array.test.cpp\"\
    \n\n#line 6 \"test/unittest/data_structures/array.test.cpp\"\n#include <iostream>\n\
    #line 8 \"test/unittest/data_structures/array.test.cpp\"\n\nstruct Value {\n \
    \   explicit Value(int x) : x(x) {}\n    int x;\n};\n\nint main() {\n    Array<Value>\
    \ empty;\n    assert(empty.empty() && empty.size() == 0);\n\n    Array zeroes(3);\n\
    \    assert(zeroes.get(2) == 0);\n\n    Array a(2, Value(4));\n    a.set(0, Value(5));\n\
    \    a[1] = Value(6);\n    const auto original = a;\n    a = Array(std::vector<Value>{Value(7),\
    \ Value(8)});\n    assert(a.size() == 2 && a.get(0).x == 7 && a[1].x == 8);\n\
    \    assert(original[0].x == 5 && original[1].x == 6);\n    assert(a.to_vector()[1].x\
    \ == 8);\n    const Array longer(3, Value(9));\n    a = longer;\n    assert(a.size()\
    \ == 3 && a.get(2).x == 9);\n    a = original;\n    assert(a.size() == 2 && a.get(1).x\
    \ == 6 && longer.size() == 3);\n    a = empty;\n    assert(a.empty());\n\n   \
    \ Array bits(2, false);\n    bits[1] = true;\n    assert(!bits.get(0) && bits.get(1));\n\
    \n    std::cout << \"Hello World\\n\";\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../../src/data_structures/array.hpp\"\n\n#include <cassert>\n\
    #include <iostream>\n#include <vector>\n\nstruct Value {\n    explicit Value(int\
    \ x) : x(x) {}\n    int x;\n};\n\nint main() {\n    Array<Value> empty;\n    assert(empty.empty()\
    \ && empty.size() == 0);\n\n    Array zeroes(3);\n    assert(zeroes.get(2) ==\
    \ 0);\n\n    Array a(2, Value(4));\n    a.set(0, Value(5));\n    a[1] = Value(6);\n\
    \    const auto original = a;\n    a = Array(std::vector<Value>{Value(7), Value(8)});\n\
    \    assert(a.size() == 2 && a.get(0).x == 7 && a[1].x == 8);\n    assert(original[0].x\
    \ == 5 && original[1].x == 6);\n    assert(a.to_vector()[1].x == 8);\n    const\
    \ Array longer(3, Value(9));\n    a = longer;\n    assert(a.size() == 3 && a.get(2).x\
    \ == 9);\n    a = original;\n    assert(a.size() == 2 && a.get(1).x == 6 && longer.size()\
    \ == 3);\n    a = empty;\n    assert(a.empty());\n\n    Array bits(2, false);\n\
    \    bits[1] = true;\n    assert(!bits.get(0) && bits.get(1));\n\n    std::cout\
    \ << \"Hello World\\n\";\n}\n"
  dependsOn:
  - src/data_structures/array.hpp
  isVerificationFile: true
  path: test/unittest/data_structures/array.test.cpp
  requiredBy: []
  timestamp: '2026-12-23 22:47:29+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/unittest/data_structures/array.test.cpp
layout: document
redirect_from:
- /verify/test/unittest/data_structures/array.test.cpp
- /verify/test/unittest/data_structures/array.test.cpp.html
title: test/unittest/data_structures/array.test.cpp
---
