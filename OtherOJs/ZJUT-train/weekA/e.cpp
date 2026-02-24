#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    if (k == 1) {
        std::cout << "YES\n";
        std::cout << n << '\n';
        return;
    }

    if (k > n) {
        std::cout << "NO\n";
    } else if (k == n) {
        std::cout << "YES\n";
        for (int i = 1; i <= n; i++) {
            std::cout << 1 << ' ';
        }
        std::cout << '\n';
    } else if (k < n) {
        if (n % 2 == 1) {
            if (k % 2 == 1) {
                std::cout << "YES\n";
                for (int i = 1; i <= (k - 1); i++) {
                    std::cout << 1 << ' ';
                }
                std::cout << (n - (k - 1)) << '\n';
            } else {
                std::cout << "NO\n";
            }
        } else if (n % 2 == 0) {
            if (k % 2 == 0) {
                if (2 * k > n) {
                    std::cout << "YES\n";
                    for (int i = 1; i <= (k - 1); i++) {
                        std::cout << 1 << ' ';
                    }
                    std::cout << (n - (k - 1)) << '\n';
                } else {
                    std::cout << "YES\n";
                    for (int i = 1; i <= (k - 1); i++) {
                        std::cout << 2 << ' ';
                    }
                    std::cout << (n - 2 * (k - 1)) << '\n';
                }
            } else if (k % 2 == 1) {
                if (2 * k > n) {
                    std::cout << "NO\n";
                } else {
                    std::cout << "YES\n";
                    for (int i = 1; i <= (k - 1); i++) {
                        std::cout << 2 << ' ';
                    }
                    std::cout << (n - 2 * (k - 1)) << '\n';
                }
            }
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