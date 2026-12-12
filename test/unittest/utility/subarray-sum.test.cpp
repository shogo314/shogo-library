#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

// subarray-sum.hpp の 区間和を数える関数 を、すべての区間の和を調べる愚直な方法と比べる
// 要素がすべて 0 以上の列 (尺取り法) と負を含む列 (マージソート) の両方で、k も負から正まで調べる
// 問題の入力は使わず、すべて一致したら Hello World を出力する

#include "../../../src/utility/subarray-sum.hpp"

#include <iostream>
#include <limits>
#include <random>
#include <vector>

int main() {
    std::mt19937_64 rng(314);
    bool ok = true;
    for (int rep = 0; rep < 3000 && ok; rep++) {
        int n = rng() % 15;
        bool nonneg = rep % 2 == 0;
        std::vector<long long> a(n);
        for (auto& x : a) x = nonneg ? static_cast<long long>(rng() % 4) : static_cast<long long>(rng() % 9) - 4;
        for (long long k = -10; k <= 15; k++) {
            long long eq = 0, le = 0, lt = 0, ge = 0, gt = 0;
            for (int l = 0; l < n; l++) {
                long long s = 0;
                for (int r = l + 1; r <= n; r++) {
                    s += a[r - 1];
                    eq += s == k, le += s <= k, lt += s<k, ge += s >= k, gt += s> k;
                }
            }
            if (subarray_sum_count(a, k) != eq || subarray_sum_count_at_most(a, k) != le) ok = false;
            if (subarray_sum_count_less_than(a, k) != lt || subarray_sum_count_at_least(a, k) != ge ||
                subarray_sum_count_greater_than(a, k) != gt) ok = false;
        }
    }
    // 例: AtCoder AWC 0185 C の入力例 1
    if (subarray_sum_count(std::vector<long long>{1, 2, 3, 2, 1, 4}, 5LL) != 3) ok = false;
    const std::vector<double> fractional = {0.5, -1.5, 2.0};
    if (subarray_sum_count_at_most(fractional, 0.5) != 4 || subarray_sum_count_less_than(fractional, 0.5) != 2 ||
        subarray_sum_count_at_least(fractional, 0.5) != 4 || subarray_sum_count_greater_than(fractional, 0.5) != 2) ok = false;

    const auto lowest = std::numeric_limits<long long>::min();
    const auto highest = std::numeric_limits<long long>::max();
    const std::vector<long long> extremes = {lowest, highest, 1};
    if (subarray_sum_count(extremes, lowest) != 1 || subarray_sum_count_less_than(extremes, lowest) != 0 ||
        subarray_sum_count_greater_than(extremes, highest) != 1) ok = false;
    if (subarray_sum_count(std::vector<unsigned>{0, 1, 0}, 0U) != 2) ok = false;
    if (ok) std::cout << "Hello World" << std::endl;
}
