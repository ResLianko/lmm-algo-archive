#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, m;
    std::cin >> n >> m;

    //int xx1, xx2, yy1, yy2;
    //std::cin >> xx1 >> yy1 >> xx2 >> yy2;

    int x1, x2, y1, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;

    int a = 4, b = 4;

    if (x1 == 1 || x1 == n) {
        a--;
    }

    if (y1 == 1 || y1 == m) {
        a--;
    }

    if (x2 == 1 || x2 == n) {
        b--;
    }

    if (y2 == 1 || y2 == m) {
        b--;
    }

    std::cout << std::min(a, b) << '\n';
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