#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    if (n == 1) {
        
    }

    s = 'p' + s;

    std::vector<char> ans(n + 1, '?');

    int cnt0 = 0, cnt1 = 0, cnt2 = 0;


    for (int i = 1; i <= k; i++) {
        if (s[i] == '0') {
            cnt0++;
        } else if (s[i] == '1') {
            cnt1++;
        } else {
            cnt2++;
        }
    }

    if (k == n) {
        for (int i = 1; i <= n; i++) {
            std::cout << '-';
        }
        std::cout << '\n';
        return;
    }

    for (int i = 1; i <= cnt0; i++) {
        ans[i] = '-';
    }

    for (int i = n; i >= (n + 1 - cnt1); i--) {
        ans[i] = '-';
    }

    if (cnt0 + cnt1 == n) {
        for (int i = 1; i <= n; i++) {
            std::cout << '-';
        }
        std::cout << '\n';
    } else {
        int xmaqd = (cnt0 + cnt2 + 1);
        int smaqd = n - (cnt1 + cnt2);

        int l = std::max(xmaqd, cnt0 + 1);
        int r = std::min(smaqd, (n + 1 - cnt1) - 1);

        for (int i = l; i <= r; i++) {
            ans[i] = '+';
        }

        for (int i = 1; i <= n; i++) {
            std::cout << ans[i];
        }
        std::cout << '\n';
    }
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