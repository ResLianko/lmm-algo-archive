#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
带优化的暴力枚举
*/

bool isP(ll n) {
    if (n < 2) {
        return false;
    }
    if (n <= 3) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }
    for (ll i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void solve() {
    ll n;
    std::cin >> n;

    bool haveOdd = false;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] % 2 != 0) {
            haveOdd = true;
        }
    }

    if (haveOdd) {
        std::cout << 2 << '\n';
        return;
    }

    std::vector<ll> pm = {3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};

    ll ans = -1;

    for (ll p : pm) {
        for (ll i = 1; i <= n; i++) {
            if (a[i] % p != 0) {
                std::cout << p << '\n';
                return;
            }
        }
    }

    for (ll p = 53; p <= 1e18; p += 2) {
        if (isP(p)) {
            for (ll i = 1; i <= n; i++) {
                if (a[i] % p != 0) {
                    std::cout << p << '\n';
                    return;
                }
            }
        }
    }

    std::cout << -1 << '\n';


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