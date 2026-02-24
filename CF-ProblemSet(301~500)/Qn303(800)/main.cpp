#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    if (n == 1) {
        std::cout << (2) << '\n';        
        return;
    }

    if (n == 2) {
        std::cout << (1) << '\n';        
        return;
    }

    if (n % 3 == 0) {
        std::cout << (n / 3) << '\n';        
        return;
    }

    if (n == 4) {
        std::cout << (2) << '\n';        
        return;
    }

    if (n % 3 == 2) {
        std::cout << (n / 3 + 1) << '\n';
        return;
    }

    if (n % 3 == 1) {
        std::cout << (n / 3 + 1) << '\n';
        return;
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