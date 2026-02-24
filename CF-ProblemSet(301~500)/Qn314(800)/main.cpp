#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int c1 = 0, c2 = 0;
    int p;
    for (int i = 1; i <= n; i++) {
        std::cin >> p;
        if (p == 1) {
            c1++;
        } else {
            c2++;
        }
    }

    if (c1 % 2 == 0) {
        if (c2 % 2 == 0) {
            std::cout << "YES\n";
        } else {
            if (c1 == 0) {
                std::cout << "NO\n";
            } else {
                std::cout << "YES\n";
            }
        }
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