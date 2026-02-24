#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

        /***
         DP
        ***/

void solve() {
    ll n, a, b, c;
    std::cin >> n >> a >> b >> c;

    //std::vector<ll> dp(n + 1, -1); WA
    std::vector<ll> dp(n + 1, -1e9); // AC

    dp[0] = 0;

    for (ll i = 1; i <= n; i++) {
        if (i >= a) {
            dp[i] = std::max(dp[i], dp[i - a] + 1);
        }
        if (i >= b) {
            dp[i] = std::max(dp[i], dp[i - b] + 1);
        }
        if (i >= c) {
            dp[i] = std::max(dp[i], dp[i - c] + 1);
        }
    }

    std::cout << dp[n] << '\n';// 保证有解
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}