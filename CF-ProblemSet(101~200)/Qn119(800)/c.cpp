#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;

    for (int i = 1; i <= n; i++) {
        int tp;
        std::cin >> tp;

        mp[tp] = i;
    }

    for (auto p : mp) {
        std::cout << p.second << ' ';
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