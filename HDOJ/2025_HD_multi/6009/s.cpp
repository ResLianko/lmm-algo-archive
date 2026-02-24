#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//也是思维题，greedy，讨论即可，注意特判

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);

    ll mx = -1, idx = -1;
    for (int i = 1; i <= n; i++) {
        ll p;
        std::cin >> p;

        a[i] = p;

        if (p > mx) {
            idx = i;
            mx = p;
        }
    }

    ll emx = std::max(a[1], a[n]);

    if (n <= 2) {
        std::cout << "0\n";
        return;
    }

    if (n == 3) {
        std::cout << emx << '\n';
        return;
    }

    if (emx == mx) {
        std::cout << (n - 2) * mx << '\n';
        return;
    }

    std::cout << ((n - 3) * mx + emx) << '\n';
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