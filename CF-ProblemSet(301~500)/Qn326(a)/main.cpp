#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int it;
    std::cin >> it;

    int mx = it, mn = it;

    int p;
    for (int i = 2; i <= n; i++) {
        std::cin >> p;
        mx = std::max(mx, p);
        mn = std::min(mn, p);
    }

    int x;
    std::cin >> x;

    if (mn <= x && x <= mx) {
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