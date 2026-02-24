#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// bf

void solve() {
    int n, m;
    std::cin >> n >> m;

    std::string s(m, 'B');
    s = 'p' + s;

    int ai;
    while (n--) {
        std::cin >> ai;
        int mn = std::min(ai, m + 1 - ai);
        int mx = std::max(ai, m + 1 - ai);
        if (s[mn] == 'B') {
            s[mn] = 'A';
        } else {
            s[mx] = 'A';
        }
    }

    for (int i = 1; i <= m; i++) {
        std::cout << s[i];
    }
    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}