#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../../src/data_structures/array.hpp"

#include <cassert>
#include <iostream>
#include <vector>

struct Value {
    explicit Value(int x) : x(x) {}
    int x;
};

int main() {
    Array<Value> empty;
    assert(empty.empty() && empty.size() == 0);

    Array zeroes(3);
    assert(zeroes.get(2) == 0);

    Array a(2, Value(4));
    a.set(0, Value(5));
    a[1] = Value(6);
    const auto original = a;
    a = Array(std::vector<Value>{Value(7), Value(8)});
    assert(a.size() == 2 && a.get(0).x == 7 && a[1].x == 8);
    assert(original[0].x == 5 && original[1].x == 6);
    assert(a.to_vector()[1].x == 8);
    const Array longer(3, Value(9));
    a = longer;
    assert(a.size() == 3 && a.get(2).x == 9);
    a = original;
    assert(a.size() == 2 && a.get(1).x == 6 && longer.size() == 3);
    a = empty;
    assert(a.empty());

    Array bits(2, false);
    bits[1] = true;
    assert(!bits.get(0) && bits.get(1));

    std::cout << "Hello World\n";
}
