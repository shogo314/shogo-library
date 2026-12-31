#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=NTL_1_C"

#include <iostream>
#include <vector>

#include "../../../src/data_structures/fold-array.hpp"

int main() {
    int n;
    std::cin >> n;
    std::vector<long long> a(n);
    for (auto& x : a) std::cin >> x;
    FoldArray<monoid::Lcm<long long>> seg(a);
    std::cout << seg.fold() << '\n';
}
