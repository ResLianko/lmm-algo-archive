#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, m;
    std::cin >> n >> m;

    ll ans = 0LL;

    std::vector<ll> a(n);

    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    for (int i = 0; i < n; i++) {
        if (i < m && a[i] < 0) {
            ans += a[i];
        }
    }

    std::cout << (-ans) << '\n';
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