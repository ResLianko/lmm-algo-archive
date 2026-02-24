#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, x;
    std::cin >> n >> x;

    int q = 0;

    for (int i = 1; i <= n; i++) {
        int tp;
        std::cin >> tp;
        q += tp;
    }

    if ((q % n == 0) && (q / n == x)) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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