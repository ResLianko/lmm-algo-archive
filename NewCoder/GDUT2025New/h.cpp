#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 有限制，二维向量刻画 dp

void solve() {
    ll n;
    std::cin >> n;
    
    std::vector<ll> e(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> e[i];
    }
    
    if (n == 1) {
        std::cout << e[1];
        return;
    }
    
    if (n == 2) {
        std::cout << e[2];
        return;
    }
    
    std::vector<std::vector<ll>> dp(n + 1, std::vector<ll>(2, 0));
    
    // dp[1] = e[1];
    // dp[2] = e[2];

    dp[0][0] = 0;// lst 1
    dp[0][1] = 0;// lst 2

    dp[1][0] = e[1];
    dp[1][1] = 0;

    dp[2][0] = 0;
    dp[2][1] = e[2];
    
    for (ll i = 3; i <= n; i++) {
        dp[i][0] = dp[i - 1][1] + e[i];
        dp[i][1] = std::max(dp[i - 2][0], dp[i - 2][1]) + e[i];
    }

    std::cout << std::max(dp[n][0], dp[n][1]) << '\n';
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