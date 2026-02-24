#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll ans = 0;

    std::vector<ll> c(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> c[i];
        if (i == 1) {
            ans += (c[1] - 1);
        } else {
            if (c[i] <= c[i - 1]) {
                continue;
            } else {
                ans += (c[i] - c[i - 1]);
            }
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