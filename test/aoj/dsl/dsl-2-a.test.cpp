#define PROBLEM "https://onlinejudge.u-aizu.ac.jp/problems/DSL_2_A"

#include <iostream>

#include "../../../src/data_structures/fold-array.hpp"

int main(void) {
    int n, q;
    std::cin >> n >> q;
    FoldArray<monoid::Min<int>> seg(n);
    while (q--) {
        int com, x, y;
        std::cin >> com >> x >> y;
        if (com == 0)
            seg.set(x, y);
        else
            std::cout << seg.fold(x, y + 1) << '\n';
    }
}