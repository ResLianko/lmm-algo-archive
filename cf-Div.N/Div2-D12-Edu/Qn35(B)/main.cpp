#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int w, h, a, b;
    std::cin >> w >> h >> a >> b;

    int x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;

    if (y1 == y2) {
        if (x1 < x2) {
            int gap = x2 - x1 - a;
            if (gap % a == 0) {
                std::cout << "YES\n";
                return;
            } else {
                std::cout << "NO\n";
                return;
            }
        } else {
            int gap = x1 - x2 - a;
            if (gap % a == 0) {
                std::cout << "YES\n";
                return;
            } else {
                std::cout << "NO\n";
                return;
            }
        }
    } else if (x1 == x2) {
        if (y1 < y2) {
            int gap = y2 - y1 - b;
            if (gap % b == 0) {
                std::cout << "YES\n";
                return;
            } else {
                std::cout << "NO\n";
                return;
            }
        } else {
            int gap = y1 - y2 - b;
            if (gap % b == 0) {
                std::cout << "YES\n";
                return;
            } else {
                std::cout << "NO\n";
                return;
            }
        }
    } else {

        //core

        //横向交错
        if ((x1 > x2 && x1 < (x2 + a)) || (x2 > x1 && x2 < (x1 + a))) {
            int d1 = std::abs(y1 - (y2 + b));
            int d2 = std::abs(y2 - (y1 + b));
            int gap = std::min(d1, d2);

            if (gap % b == 0) {
                std::cout << "YES\n";
                return;
            } else {
                std::cout << "NO\n";
                return;
            }

        } else if ((y1 > y2 && y1 < (y2 + b)) || (y2 > y1 && y2 < (y1 + b))) {
            int d1 = std::abs(x1 - (x2 + a));
            int d2 = std::abs(x2 - (x1 + a));
            int gap = std::min(d1, d2);

            if (gap % a == 0) {
                std::cout << "YES\n";
                return;
            } else {
                std::cout << "NO\n";
                return;
            }
        } else {
            int za = x1, zb = x2, zaa = x1 + a, zbb = x2 + a;
            int d1 = std::abs(za - zb);
            int d2 = std::abs(za - zbb);
            int d3 = std::abs(zaa - zb);
            int d4 = std::abs(zaa - zbb);

            int gap = std::min({d1, d2, d3, d4});
            if (gap % a == 0) {
                std::cout << "YES\n";
                return;
            }

            za = y1; zb = y2; zaa = y1 + b; zbb = y2 + b;
            d1 = std::abs(za - zb);
            d2 = std::abs(za - zbb);
            d3 = std::abs(zaa - zb);
            d4 = std::abs(zaa - zbb);

            gap = std::min({d1, d2, d3, d4});
            if (gap % b == 0) {
                std::cout << "YES\n";
                return;
            }

            std::cout << "NO\n";

        }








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

//ac

//讨论

//恐怕有更简洁的做法