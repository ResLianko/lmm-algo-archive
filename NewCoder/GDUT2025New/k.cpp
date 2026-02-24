#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
第2道签到题，熟知上取整的写法，模拟即可
*/

void solve() {
    int n, m;
    std::cin >> n >> m;
    
    int ans = 0;
    
    while (n--) {
        int p, q, w;
        std::cin >> p >> q >> w;
        
        int nd = (m * p + q - 1) / q;
        if (w < nd) {
            ans += (nd - w);
        }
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