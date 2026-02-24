#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> h(n + 1);

    for (int i = 1; i <= n; i++) {
        std::cin >> h[i];
    }

    int ans = h[n];

    for (int i = n - 1; i >= 1; i--) {
        ans = std::max(ans + 1, h[i]);
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}