#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll x, y, a, b; std::cin >> x >> y >> a >> b;
    std::cout << std::min((std::max(x, y) - std::min(x, y)) * a + std::min(x, y) * 2 * a, (std::max(x, y) - std::min(x, y)) * a + std::min(x, y) * b) << '\n';

}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//AC

//帅
