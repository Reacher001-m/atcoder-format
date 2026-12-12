#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ABC147 C | 正直者と仮定した人の証言だけを検証する。
void solve() {
    int n;
    cin >> n;
    vector<vector<pair<int, int>>> statements(n);
    for (auto& person : statements) {
        int count;
        cin >> count;
        person.resize(count);
        for (auto& [target, honest] : person) {
            cin >> target >> honest;
            --target;
        }
    }

    int best = 0;
    for (int mask = 0; mask < (1 << n); ++mask) {
        bool valid = true;
        int count = 0;
        for (int i = 0; i < n && valid; ++i) {
            if (!(mask & (1 << i))) continue;
            ++count;
            for (auto [target, honest] : statements[i]) {
                if (((mask >> target) & 1) != honest) {
                    valid = false;
                    break;
                }
            }
        }
        if (valid) best = max(best, count);
    }
    cout << best << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
