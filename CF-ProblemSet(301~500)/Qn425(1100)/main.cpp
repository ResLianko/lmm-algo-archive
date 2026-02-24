#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* TT */

void solve() {
    ll n;
    std::cin >> n;

    ll cntN = 0;

    ll sig = 0, mn = 1'000'000'000'0;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] < 0) {
            cntN++;
        }
        ll ab = std::abs(a[i]);
        sig += ab;
        mn = std::min(mn, ab);
    }

    if (cntN % 2 == 0) {
        std::cout << sig << '\n';
    } else {
        std::cout << sig - 2 * mn << '\n';
    }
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