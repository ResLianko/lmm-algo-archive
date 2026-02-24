#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    ll ans = a[1];

    for (ll i = 2; i <= n; i++) {
        ans = (ans / a[i] + 1) * a[i];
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