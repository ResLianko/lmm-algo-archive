#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 签到题，贪心即可

void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;

    while (n--) {
        int p;
        std::cin >> p;
        mp[p]++;
    }

    int ans = 0;

    for (auto u : mp) {
        if (u.first > u.second) {
            ans += u.second;
        } else if (u.first < u.second) {
            ans += (u.second - u.first);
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