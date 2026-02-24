#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll x = 0LL, y = 0LL, z = 0LL;
    ll n;
    std::cin >> n;

    for (ll i = 1; i <= n; i++) {
        ll tx, ty, tz;
        std::cin >> tx >> ty >> tz;
        x += tx;
        y += ty;
        z += tz;
    }

    if (x == 0 && y == 0 && z == 0) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}