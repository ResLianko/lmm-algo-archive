#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll l, a, b;
    std::cin >> l >> a >> b;

    ll ans = a % l;

    for (ll i = 1; i <= 5000; i++) {
        ll r = (a + i * b) % l;
        ans = std::max(ans, r);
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