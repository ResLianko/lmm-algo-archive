#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll ans = 0, c1 = 0, c2 = 0;

    for (ll i = 1; i <= n; i++) {
        ll p;
        std::cin >> p;

        if (p % 3 == 0) {
            ans++;
        } else if (p % 3 == 1) {
            c1++;
        } else {
            c2++;
        }
    }

    //std::cout << ans + std::min(c1, c2) << '\n';

    ans += std::min(c1, c2);

    ll it = std::max(c1, c2) - std::min(c1, c2);

    ans += (it / 3);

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