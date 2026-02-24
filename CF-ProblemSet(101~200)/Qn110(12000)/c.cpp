#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        int tp;
        std::cin >> tp;
        a[i] = a[i - 1] + tp;
        //a[i]存的是第i组的末元素
    }

    int m;
    std::cin >> m;

    while (m--) {
        int q;
        std::cin >> q;

        auto it = std::lower_bound(a.begin() + 1, a.end(), q);
        int ans = (it - a.begin());

        std::cout << ans << '\n';
    }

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