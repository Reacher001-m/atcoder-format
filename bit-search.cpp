#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for(int i=0;i<(n);i++)
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

using ll = long long;
using pii = pair<int,int>;

// 下から i ビット目が 1 なら a[i] を選ぶ。
void solve(){
    int n = 4;
    vector<int> a = {3,5,8,2};

    for(int bit=0; bit<(1<<n); bit++){

        cout << "{ ";

        for(int i=0;i<n;i++){
            if(bit & (1<<i)){
                cout << a[i] << " ";
            }
        }

        cout << "}\n";
    }

    return;
}

int main(){
    solve();
}
