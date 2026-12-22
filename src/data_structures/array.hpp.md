---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/unittest/data_structures/array.test.cpp
    title: test/unittest/data_structures/array.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u56FA\u5B9A\u9577\u914D\u5217"
    links: []
  bundledCode: "#line 2 \"src/data_structures/array.hpp\"\n\n/**\n * @file array.hpp\n\
    \ * @brief \u56FA\u5B9A\u9577\u914D\u5217\n */\n\n#include <cassert>\n#include\
    \ <utility>\n#include <vector>\n\n/**\n * @brief \u69CB\u7BC9\u6642\u306B\u9577\
    \u3055\u3092\u6C7A\u3081\u308B\u56FA\u5B9A\u9577\u914D\u5217\n * @tparam T \u8981\
    \u7D20\u306E\u578B\n */\ntemplate <typename T = long long>\nclass Array {\n  \
    \  std::vector<T> data;\n\n    static long long checked_size(long long n) {\n\
    \        assert(0 <= n);\n        return n;\n    }\n\n   public:\n    Array()\
    \ = default;\n    explicit Array(long long n) : data(checked_size(n)) {}\n   \
    \ Array(long long n, const T& x) : data(checked_size(n), x) {}\n    explicit Array(std::vector<T>\
    \ v) : data(std::move(v)) {}\n\n    Array(const Array&) = default;\n    Array&\
    \ operator=(const Array& other) {\n        assert(size() == other.size());\n \
    \       data = other.data;\n        return *this;\n    }\n\n    long long size()\
    \ const { return static_cast<long long>(data.size()); }\n    bool empty() const\
    \ { return data.empty(); }\n\n    typename std::vector<T>::reference operator[](long\
    \ long k) {\n        assert(0 <= k && k < size());\n        return data[k];\n\
    \    }\n    typename std::vector<T>::const_reference operator[](long long k) const\
    \ {\n        assert(0 <= k && k < size());\n        return data[k];\n    }\n\n\
    \    T get(long long k) const { return (*this)[k]; }\n    void set(long long k,\
    \ const T& x) { (*this)[k] = x; }\n    std::vector<T> to_vector() const { return\
    \ data; }\n};\n"
  code: "#pragma once\n\n/**\n * @file array.hpp\n * @brief \u56FA\u5B9A\u9577\u914D\
    \u5217\n */\n\n#include <cassert>\n#include <utility>\n#include <vector>\n\n/**\n\
    \ * @brief \u69CB\u7BC9\u6642\u306B\u9577\u3055\u3092\u6C7A\u3081\u308B\u56FA\u5B9A\
    \u9577\u914D\u5217\n * @tparam T \u8981\u7D20\u306E\u578B\n */\ntemplate <typename\
    \ T = long long>\nclass Array {\n    std::vector<T> data;\n\n    static long long\
    \ checked_size(long long n) {\n        assert(0 <= n);\n        return n;\n  \
    \  }\n\n   public:\n    Array() = default;\n    explicit Array(long long n) :\
    \ data(checked_size(n)) {}\n    Array(long long n, const T& x) : data(checked_size(n),\
    \ x) {}\n    explicit Array(std::vector<T> v) : data(std::move(v)) {}\n\n    Array(const\
    \ Array&) = default;\n    Array& operator=(const Array& other) {\n        assert(size()\
    \ == other.size());\n        data = other.data;\n        return *this;\n    }\n\
    \n    long long size() const { return static_cast<long long>(data.size()); }\n\
    \    bool empty() const { return data.empty(); }\n\n    typename std::vector<T>::reference\
    \ operator[](long long k) {\n        assert(0 <= k && k < size());\n        return\
    \ data[k];\n    }\n    typename std::vector<T>::const_reference operator[](long\
    \ long k) const {\n        assert(0 <= k && k < size());\n        return data[k];\n\
    \    }\n\n    T get(long long k) const { return (*this)[k]; }\n    void set(long\
    \ long k, const T& x) { (*this)[k] = x; }\n    std::vector<T> to_vector() const\
    \ { return data; }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: src/data_structures/array.hpp
  requiredBy: []
  timestamp: '2026-12-22 23:29:09+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/unittest/data_structures/array.test.cpp
documentation_of: src/data_structures/array.hpp
layout: document
title: "\u56FA\u5B9A\u9577\u914D\u5217"
---

構築時に長さを決める配列です。添字で要素を取得・更新でき、配列同士の代入は同じ長さの場合に行えます。

```cpp
Array a(4, -1LL);
a.set(1, 5);
a[2] = 9;
auto x = a.get(1);  // 5
```

長さだけを指定する構築では要素を値初期化します。空の配列の構築、初期値を指定する構築、`std::vector<T>` からの構築には、要素のデフォルト構築は不要です。負の長さ、範囲外の添字、長さの異なる配列同士の代入は前提違反です。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `Array()` | 空の配列 | $O(1)$ |
| `Array(n)` | 要素数 `n` の配列を値初期化 | $O(n)$ |
| `Array(n, x)` | 要素数 `n` の配列を `x` で初期化 | $O(n)$ |
| `Array(v)` | `std::vector<T>` の内容で構築 | $O(n)$（右辺値なら $O(1)$） |
| `size()` | 要素数 | $O(1)$ |
| `empty()` | 空か | $O(1)$ |
| `get(k)` | `k` 番目の要素を値で取得 | $O(1)$ |
| `set(k, x)` | `k` 番目の要素を `x` に更新 | $O(1)$ |
| `a[k]` | `k` 番目の要素にアクセス | $O(1)$ |
| `to_vector()` | 内容を `std::vector<T>` にコピー | $O(n)$ |

## 関連

- 区間集約が必要なら [区間集約付き配列](foldable-array.hpp)
- 元の版を保持するなら [永続配列](persistent-array.hpp)
