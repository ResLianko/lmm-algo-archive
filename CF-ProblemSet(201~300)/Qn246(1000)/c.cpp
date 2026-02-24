#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int cnt0 = 0;

    int mn0 = 30000000, mx0 = -5;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] == 0) {
            cnt0++;
            mn0 = std::min(mn0, i);
            mx0 = std::max(mx0, i);
        }
    }

    if (cnt0 == 0) {
        int lx = 30000000, rx = -5;
        for (int i = 1; i <= n; i++) {
            if (a[i] != i) {
                lx = std::min(lx, i);
                rx = std::max(rx, i);
            }
        }
        
        if (lx == 30000000) {
            std::cout << 0 << '\n';
            return;
        } else {
            std::cout << (rx - lx + 1) << '\n';
            return;
        }
    } else if (cnt0 == 1) {
        int idx = mn0;

        std::vector<int> e(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            e[a[i]] = 1;
        }
        for (int i = 0; i <= n; i++) {
            if (e[i] == 0) {
                a[idx] = i;
            }
        }

            int lx = 30000000, rx = -5;
            for (int i = 1; i <= n; i++) {
                if (a[i] != i) {
                    lx = std::min(lx, i);
                    rx = std::max(rx, i);
                }
            }
            
            if (lx == 30000000) {
                std::cout << 0 << '\n';
                return;
            } else {
                std::cout << (rx - lx + 1) << '\n';
                return;
            }
    } else {
        a[mn0] = -5;
        a[mx0] = -5;

            int lx = 30000000, rx = -5;
            for (int i = 1; i <= n; i++) {
                if (a[i] != i) {
                    lx = std::min(lx, i);
                    rx = std::max(rx, i);
                }
            }
            
            if (lx == 30000000) {
                std::cout << 0 << '\n';
                return;
            } else {
                std::cout << (rx - lx + 1) << '\n';
                return;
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