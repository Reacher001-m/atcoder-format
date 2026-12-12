// 私はこちらのコードを使用しています。
// https://github.com/Reacher001-m/atcoder-format

#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for(int i=0;i<(n);i++)
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

using ll = long long;
using pii = pair<int,int>;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int x = 0, y = 0;
    set<pair<int, int>> visited;
    visited.insert({x, y});  // 出発地点も訪問済みにする

    for (char dir : s) {
        if (dir == 'R') ++x;
        if (dir == 'L') --x;
        if (dir == 'U') ++y;
        if (dir == 'D') --y;

        auto [it, inserted] = visited.insert({x, y});
        if (!inserted) {
            cout << "Yes\n";
            return;
        }
    }

    cout << "No\n";
}

int main(){
    solve();
}