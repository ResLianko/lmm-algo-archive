#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    if (n == 1) {
        std::cout << 1;
        return;
    }

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    int curlen = 1;
    int mx = 1;

    for (int i = 2; i <= n; i++) {
        if (a[i] >= a[i - 1]) {
            curlen++;
            if (i == n) {
                mx = std::max(mx, curlen);
            }
        } else {
            mx = std::max(mx, curlen);
            curlen = 1;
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