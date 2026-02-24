#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, t;
    std::cin >> n >> t;

    if (t == 10) {
        if (n == 1) {
            std::cout << "-1";
        } else {
            std::cout << 1;
            for (ll i = 1; i <= (n - 1); i++) {
                std::cout << 0;
            }
        }
    } else {
        for (ll i = 1; i <= n; i++) {
            std::cout << t;
        }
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