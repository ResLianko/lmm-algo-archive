#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    int mn = 10;

    if (k != 4) {
        while (n--) {
            int p;
            std::cin >> p;

            if (p % k == 0) {
                mn = std::min(mn, 0);
            } else {
                int f = k - (p % k);
                mn = std::min(mn, f);
            }
        }

        std::cout << mn << '\n';
    } else {
        int cE = 0;

        while (n--) {
            int p;
            std::cin >> p;

            if (p % 2 == 0) {
                cE++;
            }

            if (p % k == 0) {
                mn = std::min(mn, 0);
            } else {
                int f = k - (p % k);
                mn = std::min(mn, f);
            }
        }

        if (cE >= 2) {
            mn = 0;
        } else if (cE == 1) {
            mn = std::min(mn, 1);
        } else {
            mn = std::min(mn, 2);
        }

        std::cout << mn << '\n';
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