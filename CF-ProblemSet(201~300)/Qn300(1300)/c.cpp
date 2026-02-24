#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//对边稍微贪心一下，邻边和同边输出 Manhattan

void solve() {
    int n, x, y, xx, yy;
    std::cin >> n >> x >> y >> xx >> yy;

    if ((x == 0 && xx == n) || (xx == 0 && x == n)) {
        std::cout << (n + std::min((n - y + n - yy), (y + yy)));
    } else if ((y == 0 && yy == n) || (yy == 0 && y == n)) {
        std::cout << (n + std::min((x + xx), (n - x + n - xx)));
    } else {
        std::cout << std::abs(x - xx) + std::abs(y - yy) << '\n';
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