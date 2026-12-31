#define PROBLEM "https://atcoder.jp/contests/abc185/tasks/abc185_f"
#define IGNORE

#include <iostream>

#include "../../../src/data_structures/fold-array.hpp"

int main(void) {
    int N, Q;
    std::cin >> N >> Q;
    std::vector<int> A(N);
    for (int& a : A) {
        std::cin >> a;
    }
    FoldArray<monoid::Xor<int>> seg(A);
    while (Q--) {
        int T, X, Y;
        std::cin >> T >> X >> Y;
        if (T == 1) {
            seg.act(X - 1, Y);
        } else {
            int ans;
            ans = seg.fold(X - 1, Y);
            std::cout << ans << std::endl;
        }
    }
}
