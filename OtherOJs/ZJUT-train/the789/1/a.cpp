#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 标准的 dp

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> h(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> h[i];
    }

    std::vector<ll> dp(n + 1, 0);
    dp[1] = 0;
    dp[2] = std::abs(h[2] - h[1]);
    for (ll i = 3; i <= n; i++) {
        dp[i] = std::min((dp[i - 2] + std::abs(h[i] - h[i - 2])), (dp[i - 1] + std::abs(h[i] - h[i - 1])));
    }

    std::cout << dp[n] << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}