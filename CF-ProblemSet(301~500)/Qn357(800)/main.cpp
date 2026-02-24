#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;

    for (int i = 0; i < n; i++) {
        int r;
        std::cin >> r;

        while (r--) {
            int tp;
            std::cin >> tp;
            mp[tp]++;
        }
    }

    for (auto p : mp) {
        if (p.second == n) {
            std::cout << p.first << ' ';
        }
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