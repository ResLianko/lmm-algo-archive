#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int ans;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if ((i != 1 && i != n) && (a[i] == -1)) {
            a[i] = 0;
        }
    }

    if (a[1] == -1) {
        if (a[n] == -1) {
            ans = 0;
            a[1] = 0;
            a[n] = 0;
        } else {
            a[1] = a[n];
            ans = 0;
        }
    } else {
        if (a[n] == -1) {
            a[n] = a[1];
            ans = 0;
        } else {
            ans = std::abs(a[1] - a[n]);
        }
    }

    std::cout << ans << '\n';
    for (int i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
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