#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// ABC045 C | 確定した項の和と、末尾の未確定の数を分けて持つ。
ll dfs(const string& s, int pos, ll sum, ll last) {
    if (pos == (int)s.size()) return sum + last;
    int digit = s[pos] - '0';
    ll join = dfs(s, pos + 1, sum, last * 10 + digit);
    ll split = dfs(s, pos + 1, sum + last, digit);
    return join + split;
}

void solve() {
    string s;
    cin >> s;
    cout << dfs(s, 1, 0, s[0] - '0') << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
