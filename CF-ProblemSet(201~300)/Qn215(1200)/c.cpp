#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//梅开二度

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);

    int mx = -1;
    int cur = 1;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << "1\n";
        return;
    }

    std::sort(a.begin(), a.end());

    for (int i = 2; i <= n; i++) {
        if (a[i] == a[i - 1]) {
            cur++;
            if (i == n) {
                mx = std::max(mx, cur);
            }
        } else {
            mx = std::max(mx, cur);
            cur = 1;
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