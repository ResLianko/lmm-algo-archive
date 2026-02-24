#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    if (n % 2 != 0) {
        if (k % 2 == 0) {
            std::cout << "NO\n";
        } else {
            if (n >= (k * k)) {
                std::cout << "YES\n";
            } else {
                std::cout << "NO\n";
            }
        }
    } else {
        if (k % 2 != 0) {
            std::cout << "NO\n";
        } else {
            if (n >= (k * k)) {
                std::cout << "YES\n";
            } else {
                std::cout << "NO\n";
            }
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


