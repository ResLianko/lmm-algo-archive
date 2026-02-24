#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, f, a, b;
    std::cin >> n >> f >> a >> b;

    std::vector<ll> m(n + 1, 0);

    for (ll i = 1; i <= n; i++) {
        std::cin >> m[i];
    }

    for (ll i = 1; i <= n; i++) {
        f -= std::min(a * (m[i] - m[i - 1]), b);
        if (f <= 0) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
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