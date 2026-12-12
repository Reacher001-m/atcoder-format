// 私はこちらのコードを使用しています。
// https://github.com/Reacher001-m/atcoder-format

#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for(int i=0;i<(n);i++)
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

using ll = long long;
using pii = pair<int,int>;

#include <iostream>
#include <map>
using namespace std;

void solve(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    map<int, int> count_by_value;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int x;
            cin >> x;
            ++count_by_value[x];
        } else if (type == 2) {
            int x, c;
            cin >> x >> c;

            auto it = count_by_value.find(x);
            if (it == count_by_value.end()) continue;

            it->second -= c;
            if (it->second <= 0) count_by_value.erase(it);
        } else {
            // このクエリでは空でないことが保証される
            int smallest = count_by_value.begin()->first;
            int largest = count_by_value.rbegin()->first;
            cout << largest - smallest << '\n';
        }
    }
    return;
}

int main(){
    solve();
}