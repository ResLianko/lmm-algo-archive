#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    bool hvsg = false;
    bool hvpr = false;

    ll cntji = 0, cntou = 0, mxji = 0, mxou = 0;

    std::vector<ll> a(n + 1);

    std::vector<ll> ou;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] % 2 == 1) {
            hvsg = true;
            // cntji++;
            mxji = std::max(mxji, a[i]);
        } else {
            hvpr = true;
            // cntou++;
            // mxou = std::max(mxou, a[i]);
            ou.push_back(a[i]);
        }
    }

    if ((!hvsg) || (!hvpr)) {
        std::cout << 0 << '\n';
    } else {
        // if (mxji < mxou) {
        //     if (ou.size() == 1) {
        //         std::cout << 2 << '\n';
        //         return;
        //     } else {
        //         std::sort(ou.begin(), ou.end(), std::greater<ll>());
        //         //ll cdou = ou[1];
        //         ll s = 0;
        //         for (ll i = 1; i < ou.size(); i++) {
        //             s += ou[i];
        //         }
        //         if (mxji + s > mxou) {
        //             std::cout << (cntou) << '\n';
        //         } else {
        //             std::cout << (cntou + 1) << '\n';
        //         }
        //     }

        //     //std::cout << (cntou + 1) << '\n';
        // } else {
        //     std::cout << (cntou) << '\n';
        // }

        std::sort(ou.begin(), ou.end());

        ll ans = 0;

        ll it = mxji;

        ll len = ou.size();

        ll idx = -5;

        for (ll i = 0; i < len; i++) {
            if (it > ou[i]) {
                it += ou[i];
                ans++;
            } else {
                idx = i;
                break;
            }
        }

        if (idx == -5) {
            std::cout << len << '\n';
            //return;
        } else {
            std::cout << (len + 1) << '\n';
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}