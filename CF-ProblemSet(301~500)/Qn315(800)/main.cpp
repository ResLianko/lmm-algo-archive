#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << 1 << '\n';
        return;
    }

    int mx = 1;
    int c = 1;

    for (int i = 2; i <= n; i++) {
        if (a[i] > a[i - 1]) {
            c++;
        } else {
            mx = std::max(mx, c);
            c = 1;
        }
        if (i == n) {
            mx = std::max(mx, c);
        }
    }

    std::cout << mx << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}