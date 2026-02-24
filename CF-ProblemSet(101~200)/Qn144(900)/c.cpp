#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<int> a(m);

    for (int i = 0; i < m; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    int ans = 100000;
    while (r <= m - 1) {
        int q = a[r] - a[l];
        ans = std::min(ans, q);
        l++;
        r++;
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