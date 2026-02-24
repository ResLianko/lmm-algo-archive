#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 签到题，可惜模拟假了两发

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    int ans = 0;

    // for (int i = 1; i <= n; i++) {
    //     if (s[i] == '0') {
    //         ans++;
    //     } else {
    //         i = std::min(i + k, n);
    //     }
    // }

    for (int i = 1; i <= n; i++) {
        if (s[i] == '1') {
            int p = std::min(i + k, n);
            for (int j = i; j <= p; j++) {
                if (s[j] != '1') {
                    s[j] = '2';
                }
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        if (s[i] == '0') {
            ans++;
        }
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}