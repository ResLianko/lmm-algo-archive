#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 仍然 dp ，涉及多种转移时，可考虑如此写

const ll inf = 1e12;//~~~

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> h(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> h[i];
    }

    std::vector<ll> dp(n + 1, inf);//~~~
    dp[1] = 0;

    for (ll i = 2; i <= n; i++) {//~~~
        ll l = std::max(1LL, i - k);
        ll r = i - 1;
        for (ll j = l; j <= r; j++) {//~~~
            //~~~
            dp[i] = std::min(dp[i], (dp[j] + std::abs(h[i] - h[j])));
        }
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