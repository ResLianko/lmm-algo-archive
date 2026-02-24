#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
太诡异了
(*)处的优化看似是微不足道的，但正是这一个观察，这一处优化
将代码从 TLE 变成了 AC
*/

/*
看了一下题解
这个优化如此强有力的理由，是“产生digit0”这一事件在过程中总会发生，
而且足够迅速
*/

void solve() {
    ll a1, k;
    std::cin >> a1 >> k;

    ll p = k - 1;

    ll mx, mn, ta1;

    while (p--) {

            mx = -5, mn = 10;
            ta1 = a1;

            while (ta1 > 0) {
                ll tp = ta1 % 10;

                //(*)
                if (tp == 0) {
                    std::cout << a1 << '\n';
                    return;
                }

                ta1 /= 10;
                mx = std::max(mx, tp);
                mn = std::min(mn, tp);
            }
            a1 = a1 + mn * mx;



    }

    std::cout << a1 << '\n';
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

