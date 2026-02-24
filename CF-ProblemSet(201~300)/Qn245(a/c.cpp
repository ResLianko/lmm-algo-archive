#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1, 0);
    std::vector<int> p(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        p[i] = p[i - 1] + a[i];
    }

    for (int l = 1; l <= n - 2; l++) {
        for (int r = l + 1; r <= n - 1; r++) {
            int x = (p[l] - p[0]) % 3;
            int y = (p[r] - p[l]) % 3;
            int z = (p[n] - p[r]) % 3;

            if (x == y && y == z) {
                std::cout << l << ' ' << r << '\n';
                return;
            }

            if (x != y && y != z && z != x) {
                std::cout << l << ' ' << r << '\n';
                return;
            }
        }
    }

    std::cout << "0 0\n";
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