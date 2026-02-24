#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    if (n % 2 == 0) {
        ll w = n / 2;
        if (k <= w) {
            std::cout << (2 * k - 1) << '\n';
        } else {
            ll ind = k - w;
            std::cout << (2 * ind) << '\n';
        }
    } else {
        ll w = (n + 1) / 2;
        if (k <= w) {
            std::cout << (2 * k - 1) << '\n';
        } else {
            ll ind = k - w;
            std::cout << (2 * ind) << '\n';
        }
    }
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