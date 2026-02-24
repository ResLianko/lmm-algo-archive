#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll r, x, y, xx, yy;
    std::cin >> r >> x >> y >> xx >> yy;

    if (x == xx && y == yy) {
        std::cout << (0) << '\n';
        return;
    }

    ll dx = x - xx;
    ll dy = y - yy;

    ll d2 = dx * dx + dy * dy;

    if (d2 <= 4 * r * r) {
        std::cout << (1) << '\n';
        return;
    }

    //ll d = (ll)(sqrt(d2));
    //ll g = d - 2 * r;

    //if (g % (2 * r) == 0) {
    //    std::cout << (g / (2 * r) + 1) << '\n';
    //    return;
    //} else {
    //    std::cout << ((g + 2 * r - 1) / (2 * r)) << '\n';
    //    return;
    //}

    ll q = 4 * r * r;

    for (ll n = 1; ; n++) {
        if (n * n * q >= d2) {
            std::cout << (n) << '\n';
            return;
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