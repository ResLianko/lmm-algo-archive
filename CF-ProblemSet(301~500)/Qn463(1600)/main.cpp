#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    if (n % 2 == 1) {
        std::cout << "-1\n";
        return;
    }

    // n 2k
    std::vector<ll> cnt(26);
    for (auto c : s) {
        cnt[c - 'a']++;
    }
    
    ll mxCnt = 0;
    for (ll i = 0; i < 26; i++) {
        mxCnt = std::max(mxCnt, cnt[i]);
    }

    if (mxCnt > (n / 2)) {
        std::cout << "-1\n";
        return;
    } else {
        //由简单的思维建模模拟，容易证明此时必定有解
        //这种情形下，解见题解

        ll k = 0;

        std::vector<ll> cntdif(26, 0);
        for (ll i = 0; i <= ((n / 2) - 1); i++) {
            if (s[i] == s[n - 1 - i]) {
                k++;
                cntdif[(s[i] - 'a')]++;
            }
        }

        ll m = 0;
        for (ll i = 0; i < 26; i++) {
            m = std::max(m, cntdif[i]);
        }

        ll ans = std::max(m, ((k + 1) / 2));

        std::cout << ans << '\n';
    }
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