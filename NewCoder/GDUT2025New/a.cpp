#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
签到题，
注意到对于区间的子段的极差，
全区间极差必最大
*/

void solve() {
    int n;
    std::cin >> n;
    
    int nn = n;
    
    int mn = 1000, mx = -5;
    
    while (nn--) {
        int p;
        std::cin >> p;
        
        mn = std::min(mn, p);
        mx = std::max(mx, p);
    }
    
    std::cout << 1 << ' ' << n << ' ' << (mx - mn);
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