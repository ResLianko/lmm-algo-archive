#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1, 0);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::sort(++a.begin(), a.end());

    // for (ll i = 1; i <= n; i++) {
    //     a[i] = a[i - 1] + a[i];
    // }

    ll q;
    std::cin >> q;

    while (q--) {
        ll m;
        std::cin >> m;

        ll l = 0, r = n;

        while (l < r) {
            ll mid = l + (r - l + 1) / 2;
            if (a[mid] <= m) {
                l = mid;
            } else {
                r = mid - 1;
            }
        }

        std::cout << l << '\n';
    }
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