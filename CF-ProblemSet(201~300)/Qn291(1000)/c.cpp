#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n + 1);
    std::vector<ll> b(k + 1);

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        ans += a[i];
    }
    for (ll i = 1; i <= k; i++) {
        std::cin >> b[i];
    }

    std::sort(++a.begin(), a.end(), std::greater<ll>());
    std::sort(++b.begin(), b.end());

    ll cnt = 0;
    
    for (ll i = 1; i <= k; i++) {
        cnt += b[i];
        if (cnt <= n) {
            ans -= a[cnt];
        } else {
            break;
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