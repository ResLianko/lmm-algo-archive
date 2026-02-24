#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// guess&贪心&模拟 即可

void solve() {
    int n;
    std::cin >> n;

    int ans = 0;

    while (n >= 3) {
        int p = n / 3;
        ans += p;
        n = n - (2 * p);
    }

    std::cout << ans << '\n';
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