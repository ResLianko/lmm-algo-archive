#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//思维题，缜密分析讨论即可
//注意，不要把元素值范围和索引范围看岔了，赛时因此吃了一发

void solve() {
    ll n;
    std::cin >> n;

    ll cp = 0, cn = 0, c0 = 0;
    ll mn = 2000000000;
    for (int i = 1; i <= n; i++) {
        ll p;
        std::cin >> p;

        mn = std::min(mn, std::abs(p));

        if (p > 0) {
            cp++;
        } else if (p < 0) {
            cn++;
        } else {
            c0++;
        }

    }

    ll ans;
    if (cn % 2 == 0) {
        ans = c0;
    } else {
        if (c0 > 0) {
            ans = c0;
        } else {
            ans = (mn + 1);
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