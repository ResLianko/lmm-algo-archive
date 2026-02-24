#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll mx = 0;

    ll sum = 0;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        sum += a[i];
        mx = std::max(mx, a[i]);
    }

    // ll s = 0;
    // for (ll i = 1; i <= n; i++) {
    //     s += (mx - a[i]);
    // }

    // if (s >= mx) {
    //     std::cout << mx << '\n';
    // } else {
    //     //ll dt = mx - s;
    //     //mx += ((dt + n - 1) / n);
    //     std::cout << mx << '\n';
    // }

    ll b = n - 1;

    ll ans = (sum + b - 1) / b;

    std::cout << std::max(ans, mx) << '\n';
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