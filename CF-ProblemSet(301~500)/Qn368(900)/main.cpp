#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll a, b, n;
    std::cin >> a >> b >> n;

    if (b >= a) {
        std::cout << 1 << '\n';
        return;
    }

    if (b * n <= a) {
        std::cout << 1 << '\n';
    } else {
        std::cout << 2 << '\n';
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