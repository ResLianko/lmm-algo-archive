#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll a, b, c, d;
    std::cin >> a >> b >> c >> d;

    if (a >= std::min(b, d) && c >= std::min(b, d)) {
        std::cout << "Gellyfish\n";
    } else {
        std::cout << "Flower\n";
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