#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int x, y, z;
    std::cin >> x >> y >> z;

    while (x || y || z) {
        int q = x & 1;
        int w = y & 1;
        int e = z & 1;

        int dt = q + w + e;

        if (dt == 2) {
            std::cout << "NO\n";
            return;
        }

        x >>= 1;
        y >>= 1;
        z >>= 1;
    }

    std::cout << "YES" << '\n';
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