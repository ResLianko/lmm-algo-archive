#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    if (n == 2) {
        std::cout << -1 << '\n';
        return;
    }

    int n2 = n * n;

    int cnt = 0;

    if (n2 % 2 == 0) {
        for (int i = 1; i < n2; i += 2) {
            std::cout << i << ' ';
            cnt++;
            if (cnt % n == 0) {
                std::cout << '\n';
            }
        }
        for (int i = 2; i <= n2; i += 2) {
            std::cout << i << ' ';
            cnt++;
            if (cnt % n == 0) {
                std::cout << '\n';
            }
        }
    } else {
        for (int i = 1; i <= n2; i += 2) {
            std::cout << i << ' ';
            cnt++;
            if (cnt % n == 0) {
                std::cout << '\n';
            }
        }
        for (int i = 2; i < n2; i += 2) {
            std::cout << i << ' ';
            cnt++;
            if (cnt % n == 0) {
                std::cout << '\n';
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