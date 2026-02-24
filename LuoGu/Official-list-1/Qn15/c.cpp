#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int a, b, c;
    std::cin >> a >> b >> c;

    if (a == 0 && b == 0) {
        std::cout << (c / 2) << '\n';
        return;
    }

    if (a == 100 && b == 100) {
        std::cout << 50 + (c / 2) << '\n';
        return;
    }

    std::cout << (a / 5) + (b * 3 / 10) + (c / 2) << '\n';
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