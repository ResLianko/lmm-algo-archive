#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int a[305][305];//贪心&构造

void solve() {
    int n, m;
    std::cin >> n >> m;

    bool can = true;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> a[i][j];
            int tp = 4;
            if (i == 1 || i == n) {
                tp--;
            }
            if (j == 1 || j == m) {
                tp--;
            }

            if (a[i][j] <= tp) {
                a[i][j] = tp;
            } else {
                can = false;
            }
        }
    }

    if (can) {
        std::cout << "YES\n";
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                std::cout << a[i][j] << ' ';
            }
            std::cout << '\n';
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