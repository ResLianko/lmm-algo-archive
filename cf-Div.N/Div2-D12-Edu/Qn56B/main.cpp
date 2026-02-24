#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//000000000

void solve() {
    ll n, m;
    std::cin >> n >> m;

    std::vector<ll> a(n);

    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end(), std::greater<ll>());

    ll p = std::min(n, m);

    ll ans = 0;
    for (ll i = 0; i < p; i++) {
        ans += a[i] * (m - i);
    }

    std::cout << ans << '\n';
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