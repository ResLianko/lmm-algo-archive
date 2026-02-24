#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    while (n % 2 == 0) {
        n /= 2;
    }
    
    if (n == 1) {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n";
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