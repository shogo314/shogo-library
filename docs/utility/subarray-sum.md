---
title: 和が条件を満たす区間の個数
documentation_of: //src/utility/subarray-sum.hpp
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
