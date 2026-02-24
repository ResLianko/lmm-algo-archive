#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
情况略微复杂时，我们考虑用多维向量刻画 dp
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1), b(n + 1), c(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i] >> b[i] >> c[i];
    }

    if (n == 1) {
        std::cout << std::max({a[1], b[1], c[1]}) << '\n';
        return;
    }

    std::vector<std::vector<ll>> dp(n + 1, std::vector<ll>(4));
    dp[1][1] = a[1];
    dp[1][2] = b[1];
    dp[1][3] = c[1];
    for (ll i = 2; i <= n; i++) {
        dp[i][1] = std::max(dp[i - 1][2], dp[i - 1][3]) + a[i];
        dp[i][2] = std::max(dp[i - 1][1], dp[i - 1][3]) + b[i];
        dp[i][3] = std::max(dp[i - 1][1], dp[i - 1][2]) + c[i];
    }

    std::cout << std::max({dp[n][1], dp[n][2], dp[n][3]}) << '\n';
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