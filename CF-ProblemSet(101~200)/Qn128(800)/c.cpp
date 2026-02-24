#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int ans = 0;

    int tp;
    std::cin >> tp;

    int maxp = tp;
    int minp = tp;

    for (int i = 1; i <= n - 1; i++) {
        int a;
        std::cin >> a;
        if (a > maxp) {
            maxp = a;
            ans++;
        }
        if (a < minp) {
            minp = a;
            ans++;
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