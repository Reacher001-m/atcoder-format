#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ABC319 D | 幅を広げるほど必要な行数は減るか同じ。
void solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> words(n);
    for (ll& length : words) cin >> length;

    auto fits = [&](ll width) {
        int lines = 1;
        ll used = 0;
        for (ll length : words) {
            if (length > width) return false;
            if (used == 0) {
                used = length;
            } else if (used + 1 + length <= width) {
                used += 1 + length;
            } else {
                ++lines;
                used = length;
            }
        }
        return lines <= m;
    };

    ll ng = 0;
    ll ok = accumulate(words.begin(), words.end(), 0LL) + n - 1;
    while (ok - ng > 1) {
        ll mid = ng + (ok - ng) / 2;
        if (fits(mid)) ok = mid;
        else ng = mid;
    }
    cout << ok << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
