#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ABC241 D | 重複も数えて境界から k 番目を探す。k <= 5。
ll kth(const multiset<ll>& values, int type, ll x, int k) {
    if (type == 2) {
        // x 以下の最大値は upper_bound の一つ前。
        auto it = values.upper_bound(x);
        for (int i = 0; i < k; ++i) {
            if (it == values.begin()) return -1;
            --it;
        }
        return *it;
    }

    // x 以上の最小値は lower_bound 自身。
    auto it = values.lower_bound(x);
    for (int i = 1; i < k && it != values.end(); ++i) ++it;
    return it == values.end() ? -1 : *it;
}

void solve() {
    int q;
    cin >> q;
    multiset<ll> values;
    while (q--) {
        int type;
        ll x;
        cin >> type >> x;
        if (type == 1) {
            values.insert(x);
        } else {
            int k;
            cin >> k;
            cout << kth(values, type, x, k) << '\n';
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
