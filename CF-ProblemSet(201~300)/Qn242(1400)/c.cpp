#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1, 0), b(n + 1, 0);//a low   b high
    
    ll x, y;

    ll cnta = 0, cntb = 0;

    for (ll i = 0; i < n; i++) {
        std::cin >> x >> y;
        if (y == 0) {
            a[x] = 1;
            cnta++;
        } else {
            b[x] = 1;
            cntb++;
        }
    }

    ll ans = 0;

    for (ll i = 0; i <= n; i++) {
        if (a[i] == 1 && b[i] == 1) {
            ans += (cnta + cntb - 2);
        }
    }

    for (ll i = 0; i <= n - 2; i++) {
        if (a[i] == 1 && b[i + 1] == 1 && a[i + 2] == 1) {
            ans++;
        }
        //} else if (b[i] == 1 && a[i + 1] == 1 && b[i + 2] == 1) {
        if (b[i] == 1 && a[i + 1] == 1 && b[i + 2] == 1) {
            ans++;
        }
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