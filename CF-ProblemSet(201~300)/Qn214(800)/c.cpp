#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;

    while (n--) {
        int tp;
        std::cin >> tp;
        mp[tp]++;
    }

    int ans = 0;
    for (auto& p : mp) {
        ans += (p.second / 2);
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