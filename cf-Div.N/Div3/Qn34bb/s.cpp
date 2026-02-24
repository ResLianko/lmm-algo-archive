#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll tot = 0;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (i >= 2) {
            tot += std::abs(a[i] - a[i - 1]);
        }
    }

    ll ans = tot;

    for (ll i = 1; i <= n; i++) {
        if (i == 1) {
            ll res = tot - std::abs(a[1] - a[2]);
            ans = std::min(ans, res);
        } else if (i == n) {
            ll res = tot - std::abs(a[n] - a[n - 1]);
            ans = std::min(ans, res);
        } else {
            ll res = tot - std::abs(a[i - 1] - a[i]) - std::abs(a[i] - a[i + 1]) + std::abs(a[i - 1] - a[i + 1]);
            ans = std::min(ans, res);
        }
    }

    std::cout << ans << '\n';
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