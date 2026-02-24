#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    // n >= 2

    for (ll i = 1; i < n; i++) {
        if (a[i] > a[i + 1]) {
            std::cout << "NO\n";
            return;
        } else {
            ll mn = std::min(a[i], a[i + 1]);
            a[i] -= mn;
            a[i + 1] -= mn;
        }
    }

    std::cout << "YES\n";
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