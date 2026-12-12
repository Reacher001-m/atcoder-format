#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ABC420 C | 合計から更新前の寄与を引き、更新後の寄与を足す。
void solve() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n), b(n);
    for (int& x : a) cin >> x;
    for (int& x : b) cin >> x;

    ll total = 0;
    for (int i = 0; i < n; ++i) total += min(a[i], b[i]);
    while (q--) {
        char array_name;
        int i, value;
        cin >> array_name >> i >> value;
        --i;
        total -= min(a[i], b[i]);
        if (array_name == 'A') a[i] = value;
        else b[i] = value;
        total += min(a[i], b[i]);
        cout << total << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
