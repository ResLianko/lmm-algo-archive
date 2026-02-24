#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// zzz

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int a = 0, b = 0;

    int cnt = 1;

    for (int i = 1; i < n; i++) {
        if (s[i] != s[i - 1]) {
            if (s[i - 1] == '1') {
                a += cnt;
                a--;
            } else {
                b += cnt;
                b--;
            }
            cnt = 1;
        } else {
            cnt++;
        }

        if (i == (n - 1)) {
            if (s[i] == '1') {
                a += cnt;
                a--;
            } else {
                b += cnt;
                b--;
            }
        }
    }

    std::cout << std::max(a, b) << '\n';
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