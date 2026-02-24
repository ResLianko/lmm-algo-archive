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

    ll gcd1 = a[1], gcd2 = a[2];
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            gcd1 = std::gcd(gcd1, a[i]);
        } else {
            gcd2 = std::gcd(gcd2, a[i]);
        }
    }

    bool can1 = true, can2 = true;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            if (a[i] % gcd1 == 0) {
                can1 = false;
            }
        } else {
            if (a[i] % gcd2 == 0) {
                can2 = false;
            }
        }
    }

    if (can1) {
        std::cout << gcd1 << '\n';
        return;
    }

    if (can2) {
        std::cout << gcd2 << '\n';
        return;
    }

    std::cout << 0 << '\n';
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