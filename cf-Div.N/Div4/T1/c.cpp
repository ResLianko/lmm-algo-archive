#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll cntO = 0, cntE = 0;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] % 2 == 0) {
            cntE++;
        } else {
            cntO++;
        }
    }

    if (cntO == 0 || cntE == 0) {
        for (ll i = 1; i <= n; i++) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
        return;
    }

    std::sort(++a.begin(), a.end());

        for (ll i = 1; i <= n; i++) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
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