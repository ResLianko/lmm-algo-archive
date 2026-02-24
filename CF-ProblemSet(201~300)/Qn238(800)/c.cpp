#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int k;
    std::cin >> k;

    if (k == 1) {
        std::cout << "YES\n";
        return;
    }

    if (k == 2 || k == 3) {
        std::cout << "NO\n";
        return;
    }

    if (k % 3 == 1) {
        std::cout << "YES\n";
        return;
    } else {
        std::cout << "NO\n";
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