#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const ll M = 1000000007;

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    std::sort(a.begin(), a.end());
    std::sort(b.begin(), b.end());

    ll ans = 1;

    for (ll i = n - 1; i >= 0; i--) {
        if (a[i] <= b[i]) {
            std::cout << 0 << '\n';
            return;
        }
        // a > b
        ll tot;
        ll l = 0, r = n - 1;
        while (l < r) {
            ll mid = l + (r - l) / 2;
            if (a[mid] > b[i]) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }
        tot = n - l;

        ll al = n - 1 - i;

        ans *= ((tot - al) % M);
        ans %= M;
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