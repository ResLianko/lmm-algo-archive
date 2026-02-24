#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    if (k == 1) {
        std::cout << n << '\n';
        return;
    }

    if (k % 2 == 1) {
        for (ll i = 1; i <= k; i++) {
            std::cout << n << ' ';
        }
        std::cout << '\n';
        return;
    }

    if (k % 2 == 0) {
        // for (ll i = 1; i < k; i++) {
        //     std::cout << n << ' ';
        // }
        // std::cout << "0 \n";

        if (n & (n - 1) == 0) {
            for (ll i = 1; i < k; i++) {
                std::cout << n << ' ';
            }
            std::cout << "0\n";
        } else {
            for (ll i = 1; i <= k - 2; i++) {
                std::cout << n << ' ';
            }



            std::cout << x << ' ' << y << '\n';


        }

        return;
    }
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