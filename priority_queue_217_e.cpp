#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ABC217 E | 直近のソート後に追加した要素は入力順に待たせる。
void solve() {
    int q;
    cin >> q;
    queue<int> pending;
    priority_queue<int, vector<int>, greater<int>> sorted;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            pending.push(x);
        } else if (type == 2) {
            if (sorted.empty()) {
                cout << pending.front() << '\n';
                pending.pop();
            } else {
                cout << sorted.top() << '\n';
                sorted.pop();
            }
        } else {
            while (!pending.empty()) {
                sorted.push(pending.front());
                pending.pop();
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
