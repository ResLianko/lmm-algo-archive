#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, d;
    std::cin >> n >> d;

    int ans = 0;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        if (i > 0) {
            if (a[i] <= a[i - 1]) {
                int dt = (a[i - 1] - a[i] + 1 + d - 1) / d;
                ans += dt;
                a[i] += dt * d;
            }
        }
    }

    std::cout << ans << '\n';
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