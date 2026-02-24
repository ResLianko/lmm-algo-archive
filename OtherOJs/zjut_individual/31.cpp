#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

ll a[305][305];

void solve() {
    ll n;
    std::cin >> n;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            std::cin >> a[i][j];
        }
    }

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            for (ll k = 1; k <= n; k++) {
                if (a[i][j] > a[i][k] + a[j][k]) {
                    std::cout << -1 << '\n';
                    return;
                }
            }
        }
    }

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        for (ll j = i + 1; j <= n; j++) {
            bool nd = true;
            for (ll k = 1; k <= n; k++) {
                if (k != i && k != j) {
                    if (a[i][j] == a[i][k] + a[j][k]) {
                        nd = false;
                        break;
                    }
                }
            }

            if (nd) {
                ans += a[i][j];
            }
        }
    }

    std::cout << ans << '\n';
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