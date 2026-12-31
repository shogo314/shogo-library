#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../../src/data_structures/persistent-fold-dynamic-sequence.hpp"

#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
#include <random>
#include <string>
#include <vector>

#include "../../../src/data_structures/persistent-dynamic-sequence.hpp"

struct StringProduct {
    using S = std::string;
    S op(const S& l, const S& r) const { return l + r; }
    S e() const { return {}; }
};

struct StringReplace : StringProduct {
    using F = char;
    S mapping(F f, const S& s) const { return std::string(s.size(), f); }
    F composition(F f, F) const { return f; }
};

struct Value {
    explicit Value(int x) : x(x) {}
    int x;
};

int main() {
    PersistentDynamicSequence<int> base;
    const auto empty_split = base.split(0);
    assert(empty_split.left.empty() && empty_split.right.empty());
    auto ends = base.push_back(1).push_back(3);
    auto filled = ends.insert(1, 2);
    assert((filled.to_vector() == std::vector<int>{1, 2, 3}));
    assert((filled.erase(0).pop_back().to_vector() == std::vector<int>{2}));
    assert(ends.back() == 3 && ends.front() == 1 && base.empty());
    const PersistentDynamicSequence built(std::vector<Value>{Value(4), Value(5), Value(6)});
    const auto [prefix, suffix] = built.split(2);
    assert(prefix.size() == 2 && prefix.back().x == 5);
    assert(suffix.size() == 1 && suffix.front().x == 6 && built.size() == 3);
    assert(PersistentDynamicSequence(std::vector<bool>{true, false}).get(0));
    const PersistentDynamicSequence numbers(std::vector<int>{1, 2, 3, 4, 5});
    const auto flipped = numbers.reverse(1, 5).reverse(0, 5);
    assert((flipped.to_vector() == std::vector<int>{2, 3, 4, 5, 1}));
    assert(flipped[1] == 3 && numbers[1] == 2 && base.reverse(0, 0).empty());
    assert((flipped.insert(2, 9).set(3, 8).erase(4).slice(1, 4).to_vector() == std::vector<int>{3, 9, 8}));

    using Strings = PersistentFoldDynamicSequence<StringProduct>;
    auto strings = Strings().push_front("c").push_front("ab").push_back("de");
    assert(strings.fold(1, 3) == "cde");
    assert(strings.slice(2, 3).concat(strings).fold() == "deabcde");
    assert(strings.pop_front().pop_back().front() == "c");
    assert(strings.max_right(0, [](const std::string& s) { return std::string("abc").compare(0, s.size(), s) == 0; }) == 2);
    assert(strings.min_left(3, [](const std::string& s) {
        const std::string target = "cde";
        return s.size() <= target.size() && target.compare(target.size() - s.size(), s.size(), s) == 0;
    }) == 1);
    const auto reversed_strings = strings.reverse(0, 3);
    assert(reversed_strings.act(0, "!").fold() == "de!cab");
    assert(reversed_strings.fold() == "decab" && reversed_strings.fold(1, 3) == "cab");
    assert(reversed_strings.max_right(0, [](const std::string& s) { return std::string("dec").compare(0, s.size(), s) == 0; }) == 2);
    assert(reversed_strings.min_left(3, [](const std::string& s) {
        const std::string target = "cab";
        return s.size() <= target.size() && target.compare(target.size() - s.size(), s.size(), s) == 0;
    }) == 1);
    const PersistentFoldDynamicSequence<StringReplace> replaceable(std::vector<std::string>{"ab", "c", "de"});
    const auto replaced = replaceable.reverse(0, 3).act(0, 3, 'x').reverse(0, 2).set(1, "yz");
    assert((replaced.to_vector() == std::vector<std::string>{"x", "yz", "xx"}));
    assert(replaced.fold() == "xyzxx" && replaceable.fold() == "abcde");

    using Seq = PersistentFoldDynamicSequence<acted_monoid::AffineSum<long long>>;
    const Seq initial(std::vector<long long>(40, 1));
    auto tagged = initial.act(0, initial.size(), {-1, 2}).act(0, 40, {-1, 3});
    const auto changed = tagged.act(12, {3, 1});
    assert(changed.fold() == 85 && changed[12] == 7);
    assert(tagged.fold() == 80 && tagged[12] == 2 && initial.back() == 1);
    assert(tagged.insert(20, 11).get(20) == 11);
    assert(tagged.set(20, 11).get(20) == 11);
    assert(tagged.concat(Seq().push_back(11)).get(40) == 11);
    assert(tagged.slice(3, 15).fold() == 24);
    assert(Seq().act(0, 0, {0, 1}).fold(0, 0) == 0);
    assert(Seq().max_right(0, [](long long sum) { return sum == 0; }) == 0);
    assert(Seq().min_left(0, [](long long sum) { return sum == 0; }) == 0);
    for (long long k = 0; k <= tagged.size(); ++k) {
        const auto [left, right] = tagged.split(k);
        assert(left.fold() == 2 * k && right.fold() == 2 * (tagged.size() - k));
        assert(left.concat(right).to_vector() == tagged.to_vector());
        assert(left.push_back(7).back() == 7);
    }
    const auto searchable = tagged.act(6, 31, {0, 0}).insert(15, 8).erase(1).act(0, 40, {2, 1}).reverse(0, 40).act(10, 20, {0, 0}).reverse(5, 30);
    const auto search_values = searchable.to_vector();
    for (long long k = 0; k <= searchable.size(); ++k) {
        for (long long limit = 0; limit <= 100; ++limit) {
            const auto pred = [limit](long long sum) { return sum <= limit; };
            long long l = k, r = k;
            long long sum = 0;
            while (r < searchable.size() && pred(sum + search_values[r])) sum += search_values[r++];
            sum = 0;
            while (l > 0 && pred(sum + search_values[l - 1])) sum += search_values[--l];
            assert(searchable.max_right(k, pred) == r);
            assert(searchable.min_left(k, pred) == l);
        }
    }

    std::mt19937 rng(314);
    std::vector<Seq> versions{initial, tagged};
    std::vector<std::vector<long long>> expected{initial.to_vector(), std::vector<long long>(40, 2)};
    for (int step = 0; step < 5000; ++step) {
        auto parent = rng() % 2 ? versions.size() - 1 : rng() % versions.size();
        auto seq = versions[parent];
        auto values = expected[parent];
        auto n = values.size();
        long long x = static_cast<int>(rng() % 21) - 10;
        auto l = rng() % (n + 1);
        auto r = l + rng() % (n - l + 1);
        auto k = n ? rng() % n : 0;
        switch (rng() % 8) {
            case 0:
                seq = seq.insert(l, x);
                values.insert(values.begin() + l, x);
                break;
            case 1:
                if (n) {
                    seq = seq.erase(k);
                    values.erase(values.begin() + k);
                }
                break;
            case 2:
                if (n) {
                    seq = seq.set(k, x);
                    values[k] = x;
                }
                break;
            case 3:
                seq = seq.slice(l, r);
                values = std::vector<long long>(values.begin() + l, values.begin() + r);
                break;
            case 4: {
                auto other = rng() % versions.size();
                if (n + expected[other].size() <= 150) {
                    seq = seq.concat(versions[other]);
                    values.insert(values.end(), expected[other].begin(), expected[other].end());
                }
                break;
            }
            case 5: {
                long long a = static_cast<int>(rng() % 3) - 1;
                seq = seq.act(l, r, {a, x});
                for (auto i = l; i < r; ++i) values[i] = a * values[i] + x;
                break;
            }
            case 6:
                seq = seq.reverse(l, r);
                std::reverse(values.begin() + l, values.begin() + r);
                break;
            default:
                assert(seq.fold(l, r) == std::accumulate(values.begin() + l, values.begin() + r, 0LL));
                break;
        }
        assert(seq.size() == static_cast<long long>(values.size()));
        assert(seq.empty() == values.empty());
        assert(seq.fold() == std::accumulate(values.begin(), values.end(), 0LL));
        assert(seq.to_vector() == values);
        auto split_at = rng() % (values.size() + 1);
        const auto [left, right] = seq.split(split_at);
        assert(left.to_vector() == std::vector<long long>(values.begin(), values.begin() + split_at));
        assert(right.to_vector() == std::vector<long long>(values.begin() + split_at, values.end()));
        assert(versions[parent].to_vector() == expected[parent]);
        versions.push_back(seq);
        expected.push_back(std::move(values));
    }
    std::cout << "Hello World\n";
}
