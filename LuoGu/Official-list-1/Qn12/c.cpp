#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    //20L = 20000mL
    int h, r;
    std::cin >> h >> r;

    double v = (3.14) * (r * r) * h;

    int ans = std::ceil(1.0 * 20000 / v);

    std::cout << ans << '\n';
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