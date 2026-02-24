#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::vector<int> res(n + 1, 0);

    res[1] = 1;
    res[n] = 1;

    int mn = a[1];
    for (int i = 2; i <= n - 1; i++) {
        mn = std::min(mn, a[i]);
        if (a[i] <= mn) {
            res[i] = 1;
        }
    }

    int mx = a[n];
    for (int i = n - 1; i >= 2; i--) {
        mx = std::max(mx, a[i]);
        if (a[i] >= mx) {
            res[i] = 1;
        }
    }

    for (int i = 1; i <= n; i++) {
        std::cout << res[i];
    }

    std::cout << '\n';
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