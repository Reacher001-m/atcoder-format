multiset<ll> s;

// 追加
s.insert(x);

// 削除
s.erase(x);               // 全部
s.erase(s.find(x));       // 1個（存在保証あり）

// 検索
s.find(x);                // イテレータ
s.contains(x);            // 存在判定（C++20）
s.count(x);               // 個数

// サイズ
s.size();
s.empty();

// 最小値・最大値（空でない場合）
*s.begin();
*s.rbegin();

// 二分探索
s.lower_bound(x);         // x以上の最初
s.upper_bound(x);         // xより大きい最初

// イテレータの移動（移動先が存在する場合）
++it;
--it;
next(it);
prev(it);

// 全探索
for(auto x : s){
    cout << x << " ";
}