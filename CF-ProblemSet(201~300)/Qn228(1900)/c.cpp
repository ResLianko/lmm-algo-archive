#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// cons dp 1900

// >_<

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> h(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> h[i];
    }

    std::vector<ll> dp(n + 1, 0);

    dp[0] = 0;
    dp[1] = h[1];

    for (ll i = 2; i <= n; i++) {
        ll cnt1 = dp[i - 1] + h[i] - 1;
        ll cnt2 = dp[i - 2] + h[i - 1] + std::max(0LL, h[i] - (i - 1));
        dp[i] = std::min(cnt1, cnt2);
    }

    std::cout << dp[n] << '\n';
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