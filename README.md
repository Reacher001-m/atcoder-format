# AtCoder 競プロテンプレート集

**[提出用テンプレートを開く](template.cpp)**　｜　[データ構造](#データ構造)　｜　[探索と集計](#探索と集計)　｜　[全探索とDP](#全探索とdp)　｜　[実行方法](#実行方法)

C++ のコード例を、問題でやりたい操作から探せます。各ファイルは単体で実行できます。新しい問題を解くときは `template.cpp` をコピーし、`solve()` に処理を書きます。

## データ構造

| やりたいこと | コード | 計算量 | 練習問題 |
|---|---|---|---|
| 同じ座標を再訪したか調べる | [set と pair](set_291_c.cpp) | 追加ごとに O(log N) | [ABC291 C](https://atcoder.jp/contests/abc291/tasks/abc291_c) |
| 値ごとに個数を持ち、最小値と最大値を取る | [map](map_253_c.cpp) | 更新 O(log N)、両端 O(1) | [ABC253 C](https://atcoder.jp/contests/abc253/tasks/abc253_c) |
| 重複も数えて x 以上・以下の k 番目を探す | [multiset](multiset.cpp) | O(log N + k) | [ABC241 D](https://atcoder.jp/contests/abc241/tasks/abc241_d) |
| 入力順と最小値順を使い分ける | [queue と priority_queue](priority_queue_217_e.cpp) | Q 回の操作で合計 O(Q log Q) | [ABC217 E](https://atcoder.jp/contests/abc217/tasks/abc217_e) |

### 同じ値が複数あるとき

`3, 1, 3` を入れると、`set` は `{1, 3}`、`multiset` は `{1, 3, 3}`。値ごとの個数を何度も読むときは `map<int, int> cnt;` に `++cnt[x];` で集計します。値の範囲が小さければ `vector<int>` を頻度表にできます。

```cpp
multiset<int> s = {1, 3, 3, 5};
int x = 3;
if (auto it = s.find(x); it != s.end()) s.erase(it);  // 1 個だけ消す
s.erase(x);                                           // 残りの x を全部消す
if (!s.empty()) cout << *s.begin() << ' ' << *s.rbegin() << '\n';
```

### 境界の早見表

昇順の `set` と `multiset` で使えます。`map` では `*it` の代わりに `it->first` でキーを読みます。

| 欲しい値 | 起点 | 値の取り方 |
|---|---|---|
| x 以上の最小値 | `auto it = s.lower_bound(x);` | `it != s.end()` なら `*it` |
| x より大きい最小値 | `auto it = s.upper_bound(x);` | `it != s.end()` なら `*it` |
| x 以下の最大値 | `auto it = s.upper_bound(x);` | `it != s.begin()` なら `*prev(it)` |
| x 未満の最大値 | `auto it = s.lower_bound(x);` | `it != s.begin()` なら `*prev(it)` |

`multiset` は k 歩進むのに O(k) かかります。ABC241 D では k ≤ 5 なので、境界を探した後に数歩進めば間に合います。

## 探索と集計

| やりたいこと | コード | 計算量 | 入力・練習問題 |
|---|---|---|---|
| x に最も近い値との距離を求める | [ソートと二分探索](2%20minute%20search.cpp) | ソート O(N log N)、検索 O(log N) | N、数列、Q、検索値 Q 個。N ≥ 1 |
| 条件を満たす最小の幅を探す | [答えの二分探索](binary_search_319_d.cpp) | O(N log W)、W は幅の上限 | [ABC319 D](https://atcoder.jp/contests/abc319/tasks/abc319_d) |
| 固定した配列の区間和を何度も求める | [累積和](cumulative%20sum.cpp) | 前処理 O(N)、質問 O(1) | N Q、数列、両端を含む 1 始まりの L R |
| 1 要素の変更後に合計を出す | [差分更新](update_420_c.cpp) | 初期化 O(N)、更新 O(1) | [ABC420 C](https://atcoder.jp/contests/abc420/tasks/abc420_c) |
| 無向グラフで頂点 1 からの最短辺数を求める | [幅優先探索 BFS](bfs.search.cpp) | O(N + M) | N M、辺 M 本。到達不能は -1 |

**二分探索の使い分け**　値が並んでいるときは、ソート済みの配列で境界を探します。答えの候補が多くても「幅 W で収まるなら、それより広くても収まる」のように判定が一度だけ切り替わるときは、答え自体を二分探索できます。

## 全探索とDP

| やりたいこと | コード | 計算量 | 入力・練習問題 |
|---|---|---|---|
| 部分集合をすべて列挙する | [bit 全探索の基本](bit-search.cpp) | O(N × 2ⁿ) | 入力不要。4 要素で実演 |
| 和が X になる部分集合を探す | [部分和](bit-search2.cpp) | O(N × 2ⁿ) | N X、数列。N は 20 程度までが目安 |
| 仮定した組み合わせに矛盾がないか調べる | [証言の検証](bit-search3.cpp) | O(N² × 2ⁿ) | [ABC147 C](https://atcoder.jp/contests/abc147/tasks/abc147_c) |
| 各桁の間に + を入れるか再帰で選ぶ | [深さ優先探索 DFS](dfs-search.cpp) | O(2ⁿ) | [ABC045 C](https://atcoder.jp/contests/abc045/tasks/arc061_a) |
| 直前の結果を使って数列を計算する | [フィボナッチ数](dp-search.cpp) | O(N) | 0 ≤ N ≤ 92。符号付き 64 ビットの範囲 |
| 各品物を最大 1 回選び、価値を最大化する | [0/1 ナップサック](Kdp-search.cpp) | O(NW) | N W、各行は **価値、重さ** の順 |

**ナップサックの更新順**　`dp[j]` は容量 j 以内で得られる最大価値です。容量を大きい順に更新すると、同じ品物をその場で複数回使うことを防げます。

### 基本文法

- [文字列操作](string-memo.cpp) — 文字の挿入、追加、置換、削除、数値の桁数
- [ビット演算](bit.cpp) — AND、OR、XOR、左右シフト

## 実行方法

Ubuntu / WSL の GCC で、リポジトリ直下から実行します。`bits/stdc++.h` を使っています。

```bash
g++ -std=gnu++20 -O2 -Wall -Wextra multiset.cpp -o main
./main
```

入力例

```text
6
1 2
1 2
1 7
3 2 2
2 7 2
3 8 1
```

出力例

```text
2
2
-1
```

2 が 2 個あるので、2 以上で小さい方から 2 番目も、7 以下で大きい方から 2 番目も 2 です。8 以上の値は存在しません。
