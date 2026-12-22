---
title: 永続列
documentation_of: //src/data_structures/persistent-dynamic-sequence.hpp
---

任意の位置での挿入・削除、添字指定の取得・更新、区間の取り出し・反転、列の連結ができる永続列です。更新操作は元の版を保持し、結果を新しい版として返します。

```cpp
PersistentDynamicSequence<int> d0;
auto d1 = d0.push_back(2).push_front(1);  // [1, 2]
auto d2 = d1.pop_back().push_front(3);   // [3, 1]
d1[1];                                 // 2
auto d3 = d2.set(1, 4);                // [3, 4]
auto d4 = d3.slice(1, 2);               // [4]
auto d5 = d4.concat(d1);               // [4, 1, 2]
auto d6 = d5.insert(1, 7).erase(2);    // [4, 7, 2]
auto [left, right] = d6.split(1);     // [4], [7, 2]
```

要素は AVL 木の葉に置き、部分木の要素数を使って添字でアクセスします。更新は経路と回転に必要なノードを作り直し、残りの部分木を共有します。版のコピーは $O(1)$ です。使われなくなったノードは参照カウントで解放します。

区間は半開区間で、取り出した列の添字は 0 から始まります。空区間からは空の列が得られます。空の列での両端の取得・削除や、範囲外の添字・区間は前提違反です。

## メンバ関数

| 関数 | 説明 | 計算量 |
|---|---|---|
| `PersistentDynamicSequence<T>()` | 空の列 | $O(1)$ |
| `PersistentDynamicSequence(v)` | `std::vector<T>` から構築 | $O(n+1)$ |
| `size()` | 要素数 | $O(1)$ |
| `empty()` | 空か | $O(1)$ |
| `get(k)` / `d[k]` | 先頭から 0 始まりで `k` 番目の値 | $O(\log(n+1))$ |
| `front()` / `back()` | 先頭・末尾の値 | $O(\log(n+1))$ |
| `set(k, x)` | `k` 番目を `x` にした版 | $O(\log(n+1))$ |
| `insert(k, x)` | `k` 番目の手前に挿入した版。末尾には `k = size()` で挿入 | $O(\log(n+2))$ |
| `erase(k)` | `k` 番目を削除した版 | $O(\log(n+1))$ |
| `slice(l, r)` | 区間 $[l, r)$ を取り出した版 | $O(\log(n+2))$ |
| `split(k)` | 先頭 `k` 要素と残りを `Split {left, right}` で返す。$0 \le k \le n$ | $O(\log(n+2))$ |
| `reverse(l, r)` | 区間 $[l, r)$ の順序を反転した版 | $O(\log(n+2))$ |
| `concat(other)` | この列の末尾に `other` をつないだ版 | $O(1 + \lvert h_1 - h_2 \rvert)$ |
| `push_front(x)` / `push_back(x)` | 先頭・末尾に `x` を加えた版 | $O(\log(n+2))$ |
| `pop_front()` / `pop_back()` | 先頭・末尾の要素を取り除いた版 | $O(\log(n+1))$ |
| `to_vector()` | 全要素を先頭から順に並べた列 | $O(n+1)$ |

連結の $h_1, h_2$ はそれぞれの AVL 木の高さです。追加・連結後の要素数は `long long` の範囲内である必要があります。

## 関連

- 区間集約・区間作用が必要なら [区間集約付き永続動的列](persistent-foldable-dynamic-sequence.hpp)
- [永続キュー](persistent-queue.hpp)
- [永続配列](persistent-array.hpp)
