#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    if (k == (n * n - 1)) {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";

    if (k == 0) {
        for (int i = 1; i < n; i++) {
            for (int j = 1; j <= n; j++) {
                std::cout << 'D';
            }
            std::cout << '\n';
        }
        for (int j = 1; j <= n; j++) {
            std::cout << 'U';
        }
        std::cout << '\n';
    } else {
        int cantGO = n * n - k;

        if (cantGO <= n) {
            int pre = k - (n * (n - 1));

            for (int i = 1; i < n; i++) {
                for (int j = 1; j <= n; j++) {
                    std::cout << 'U';
                }
                std::cout << '\n';
            }

            for (int i = 1; i <= n; i++) {
                if (i <= pre) {
                    std::cout << 'L';
                } else {
                    if (i == n) {
                        std::cout << 'L';
                    } else {
                        std::cout << 'R';
                    }
                }
            }

            std::cout << '\n';
        } else {
            int cnt = 0;

            for (int i = 1; i < n; i++) {
                for (int j = 1; j <= n; j++) {
                    cnt++;
                    if (cnt <= k) {
                        std::cout << 'U';
                    } else {
                        std::cout << 'D';
                    }
                }
                std::cout << '\n';
            }

            for (int i = 1; i <= n; i++) {
                if (i == n) {
                    std::cout << 'L';
                } else {
                    std::cout << 'R';
                }
            }

            std::cout << '\n';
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