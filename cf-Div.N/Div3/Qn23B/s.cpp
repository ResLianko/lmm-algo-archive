#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> a(n);
    int cnt = 0;//连续
    int ans = 0;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        if (a[i] == 0) {
            cnt++;
            if (cnt == k) {
                ans++;
                cnt = -1;
            }
        } else {
            cnt = 0;
        }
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