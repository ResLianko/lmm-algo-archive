#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 注意到数据范围，暴力即可

void solve() {
    ll n;
    std::cin >> n;

    std::vector<std::vector<ll>> a(n + 1, std::vector<ll>(n + 1));

    ll p = 0;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            p++;
            a[i][j] = p;
        }
    }

    ll mx = 0;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            ll tp = a[i][j];
            if (i - 1 >= 1) {
                tp += a[i - 1][j];
            }
            if (i + 1 <= n) {
                tp += a[i + 1][j];
            }
            if (j - 1 >= 1) {
                tp += a[i][j - 1];
            }
            if (j + 1 <= n) {
                tp += a[i][j + 1];
            }
            mx = std::max(mx, tp);
        }
    }

    std::cout << mx << '\n';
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