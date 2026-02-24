#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n; 

    int mx = -1, mn = 1000;
    int mxid, mnid;

    int tp;
    for (int i = 1; i <= n; i++) {
        std::cin >> tp;
        if (tp > mx) {
            mx = tp;
            mxid = i;
        }
        if (tp < mn) {
            mn = tp;
            mnid = i;
        }
    }

    //int p = std::min({(mnid), (mxid), (n + 1 - mnid), (n + 1 - mxid)});
    //if () {
        
    //}
    //int q = std::min(std::abs(mxid - mnid), )

    int ans = 0;

    int l = std::min(mnid, mxid);
    int r = std::max(mnid, mxid);

    ans += std::min((l), (n + 1 - r));

    ans += std::min((std::max((l), (n + 1 - r))), (r - l));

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