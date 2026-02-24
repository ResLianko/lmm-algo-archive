#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n; 

    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    if (n == 1) {
        std::cout << a[0] << '\n';
        return;
    }

    int ans = 0;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > b[i + 1]) {
            ans += (a[i] - b[i + 1]);
        }
    }

    std::cout << ans + a[n - 1] << '\n';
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