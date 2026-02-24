#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll a, b, c;
    std::cin >> a >> b >> c;

    if ((2 * b - c) % a == 0 && (2 * b - c > 0)) {
        std::cout << "YES\n";
        return;
    }

    if ((2 * b - a) % c == 0 && ((2 * b - a) > 0)) {
        std::cout << "YES\n";
        return;
    }

    if (((a + c) % 2 == 0) && (((a + c) / 2) % b == 0)) {
        std::cout << "YES\n";
        return;
    }

    std::cout << "NO\n";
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