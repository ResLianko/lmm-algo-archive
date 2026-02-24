#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, a, b;
    std::cin >> n >> a >> b;

    if ((n % 2 == 0) && (a % 2 == 0) && (b % 2 == 0)) {
        std::cout << "YES\n";
        return;
    }

    if ((n % 2 == 1) && (a % 2 == 1) && (b % 2 == 1)) {
        std::cout << "YES\n";
        return;
    }

    if ((n % 2 == b % 2) && (b > a)) {
        std::cout << "YES\n";
        return;
    }

    std::cout << "NO\n";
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