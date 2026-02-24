#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    //int t = 1;
    //std::cin >> t;

    //while (t--) {
    //    solve();
    //}

    ll n;
    while (std::cin >> n) {
        std::vector<ll> a(n), b(n);
        for (ll i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        for (ll i = 0; i < n; i++) {
            std::cin >> b[i];
        }

        std::sort(a.begin(), a.end());
        std::sort(b.begin(), b.end());
        std::reverse(b.begin(), b.end());

        ll ans = 0LL;
        for (ll i = 0; i < n; i++) {
            ans += a[i] * b[i];
        }

        std::cout << ans << '\n';
    }
    
    return 0;
}