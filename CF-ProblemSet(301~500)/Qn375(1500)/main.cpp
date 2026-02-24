#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);

    std::vector<ll> cnt(100005, 0);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        cnt[a[i]]++;
    }

    std::vector<std::vector<ll>> dp(100005, std::vector<ll>(2, 0));

    dp[1][0] = 0;
    dp[1][1] = 1 * cnt[1];

    dp[2][0] = 1 * cnt[1];
    dp[2][1] = 2 * cnt[2];

    for (ll i = 2; i <= 100000; i++) {
        if (cnt[i] > 0) {
            dp[i][0] = std::max(dp[i - 1][0], dp[i - 1][1]);
            dp[i][1] = dp[i - 1][0] + i * cnt[i];
        } else {
            dp[i][0] = std::max(dp[i - 1][0], dp[i - 1][1]);
            //dp[i][1] = std::max(dp[i - 1][0], dp[i - 1][1]);
        }
    }

    std::cout << std::max(dp[100000][0], dp[100000][1]) << '\n';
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