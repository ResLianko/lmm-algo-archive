#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// impl

void solve() {
    ll n;
    std::cin >> n;

    std::vector<std::vector<ll>> g(n + 1);
    std::vector<ll> deg(n + 1, 0);

    for (ll i = 1; i <= n - 1; i++) {
        ll u, v;
        std::cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
        deg[u]++;
        deg[v]++;
    }

    if (n <= 3) {
        std::cout << 0 << '\n';
        return;
    }

    ll lvs = 0;
    for (ll i = 1; i <= n; i++) {
        if (deg[i] == 1) {
            lvs++;
        }
    }

    ll ans = n;
    for (ll i = 1; i <= n; i++) {
        if (deg[i] == 1) {
            ll nblvs = 0;
            for (ll nb : g[i]) {
                if (deg[nb] == 1) {
                    nblvs++;
                }
            }
            ans = std::min(ans, lvs - 1 - nblvs);
        } else {
            ll nblvs = 0;
            for (ll nb : g[i]) {
                if (deg[nb] == 1) {
                    nblvs++;
                }
            }
            ans = std::min(ans, lvs - nblvs);
        }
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