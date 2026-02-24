#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// old 1200

void solve() {
    int x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;

    if (x1 == x2) {
        std::cout << (x1 + std::abs(y2 - y1)) << ' ' << y1 << ' ' << (x1 + std::abs(y2 - y1)) << ' ' << y2 << '\n';
    } else if (y1 == y2) {
        std::cout << x1 << ' ' << (y1 + std::abs(x2 - x1)) << ' ' << x2 << ' ' << (y2 + std::abs(x2 - x1)) << '\n';
    } else {
        if (std::abs(x1 - x2) == std::abs(y1 - y2)) {
            if ((x2 - x1) * (y2 - y1) > 0) {
                std::cout << std::min(x1, x2) << ' ' << std::max(y1, y2) << ' ' << std::max(x1, x2) << ' ' << std::min(y1, y2) << '\n';
            } else {
                std::cout << std::min(x1, x2) << ' ' << std::min(y1, y2) << ' ' << std::max(x1, x2) << ' ' << std::max(y1, y2) << '\n';
            }
        } else {
            std::cout << "-1\n";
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