#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 贪心

void solve() {
    ll n, m, a, b;
    std::cin >> n >> m >> a >> b;

    ll tot_p = n * m;

    ll cnt0 = 0;

    std::vector<ll> cnts(n * m + 1, 0);
    for (ll i = 1; i <= (n * m); i++) {
        int tp;
        std::cin >> tp;
        
        if (tp == 0) {
            cnt0++;
        } else {
            cnts[tp]++;
        }
    }

    std::vector<ll> fq;
    fq.reserve(tot_p);
    for (int c : cnts) {
        if (c > 0) {
            fq.push_back(c);
        }
    }

    std::sort(fq.begin(), fq.end(), std::greater<ll>());

    ll non_0_p = tot_p - cnt0;

    // ll curans = non_0_p * a;
    // ll mincost = curans;

    ll mincost = non_0_p * a;// init all 'a'

    ll cur_saving = 0;

    for (ll i = 0; i < fq.size(); i++) {
        ll saving_per_p = a - i * b;//dec

        if (saving_per_p <= 0) {
            break;
        }

        cur_saving += fq[i] * saving_per_p;//dec * dec

        ll penalty = cnt0 * (i + 1) * b;// increasing

        ll newCost = (non_0_p * a) - cur_saving + penalty;

        mincost = std::min(mincost, newCost);
    }

    std::cout << mincost << '\n';
































    // if (cnt0 == n * m) {
    //     std::cout << 0 << '\n';
    //     return;
    // }

    // std::sort(c.begin(), c.end());

    // if (c[n * m - 1] == 0 && cnt0 == 0) {
    //     std::cout << 0 << '\n';
    //     return;
    // }

    // ll ans = 0, al = 0;


    // for (ll i = 0; i < (n * m + 1); i++) {
    //     if (c[i] > 0) {
    //         // ans += std::min((a * c[i]), (b * (n * m - al - c[i])));
    //         ans += std::min((a * c[i]), (b * (al + cnt0)));
    //         al += c[i];
    //     }
    // }


    // std::cout << ans << '\n';
}
/*
3
 1 2 3 2
0 1
 2 2 1 1
1 0 2 3
3 3 5 3
2 4 4 
4 1 4
4 4 2

*/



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