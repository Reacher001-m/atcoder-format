#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for(int i=0;i<(n);i++)
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

using ll = long long;
using pii = pair<int,int>;

// 入力例；
// 4 13
// 2 8 5 7
// 出力：
// Yes

// 入力例：
// 4 6
// 2 8 5 7
// 出力：
// No

void solve(){
    int n,x;
    cin >> n >> x;
    vector<int> a(n);
    rep(i,n){
        cin >> a[i];
    }
    // 0 から 2^n - 1 までの整数で全ての部分集合を表す。
    for(int bit = 0; bit<(1<<n); bit++){
        ll sum = 0;
        for(int i = 0; i < n; i++){
            if(bit & (1<<i)){
                sum += a[i];
            }
        }
        if(sum == x){
            cout << "Yes" << endl;
            return;
        }
    }
    cout << "No" << endl;
}

int main(){
    solve();
}
