#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(4 * n + 1);
    for (int i = 1; i <= 4 * n; i++) {
        std::cin >> a[i];
    }

    std::sort(++a.begin(), a.end());

    for (int i = 1; i <= 4 * n - 1; i += 2) {
        if (a[i] != a[i + 1]) {
            std::cout << "NO\n";
            return;
        }
    }

    int s = a[1] * a[4 * n];

    for (int i = 1; i <= 2 * n - 1; i += 2) {
        if (a[i] * a[4 * n + 1 - i] != s) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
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