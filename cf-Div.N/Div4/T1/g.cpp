#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// dp

void solve() {
    ll n;
    std::cin >> n;

    ll tot = 0;

    std::vector<ll> a(n), c(n), dp(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> c[i];
        dp[i] = c[i];
        tot += c[i];
    }

    ll mx = 0;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < i; j++) {
            if (a[j] <= a[i]) {
                dp[i] = std::max(dp[i], dp[j] + c[i]);
            }
        }
        mx = std::max(mx, dp[i]);
    }

    std::cout << tot - mx << '\n';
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