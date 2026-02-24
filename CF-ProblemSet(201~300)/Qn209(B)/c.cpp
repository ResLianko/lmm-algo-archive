#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    //a1 = -1

    if (n == 2) {
        std::cout << "-1 2\n";
        return;
    }

    if (n % 2 == 0) {
        for (ll i = 1; i <= n; i++) {
            if (i % 2 != 0) {
                std::cout << "-1 ";
            } else if (i == n) {
                std::cout << "2 ";
            } else {
                std::cout << "3 ";
            }
        }
        std::cout << '\n';
    } else {
        for (ll i = 1; i <= n; i++) {
            if (i % 2 != 0) {
                std::cout << "-1 ";
            } else {
                std::cout << "3 ";
            }
        }
        std::cout << '\n';
    }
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