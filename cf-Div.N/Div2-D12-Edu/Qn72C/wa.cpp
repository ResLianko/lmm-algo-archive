#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//WA

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n + 1), b(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        //sum += a[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    std::vector<ll> pref(n + 1, 0);
    for (ll i = 1; i <= n; i++) {
        pref[i] = pref[i - 1] + a[i];
    }

    std::vector<ll> lm(n + 2, 0), rm(n + 2, 0);
    std::vector<ll> ls(n + 2, 0), rs(n + 2, 0);

    ll cur = 0, mxSeg = a[1];
    std::vector<ll> dp(n + 1, 0);
    for (ll i = 1; i <= n; i++) {
        cur = std::max(a[i], cur + a[i]);
        dp[i] = cur;
        mxSeg = std::max(mxSeg, cur);
    }

    ll minPf = 0;
    for (ll i = 1; i <= n; i++) {
        lm[i] = std::max(lm[i - 1], pref[i] - minPf);
        minPf = std::min(minPf, pref[i]);
    }

    ll mxPf = pref[n];
    for (ll i = n; i >= 1; i--) {
        rm[i] = std::max(rm[i + 1], mxPf - pref[i - 1]);
        mxPf = std::max(mxPf, pref[i]);
    }



    // ll mxSeg = a[1], cur = a[1];

    // for (ll i = 2; i <= n; i++) {
    //     cur = std::max(a[i], cur + a[i]);
    //     mxSeg = std::max(mxSeg, cur);
    // }

    if (k % 2 == 0) {
        //guess
        std::cout << mxSeg << '\n';
    } else {
        // ll ans = mxSeg;
        // for (ll i = 1; i <= n; i++) {
        //     if (b[i] == 0) {
        //         continue;
        //     }
        //     a[i] += b[i];
        //     ll mxSeg2 = a[1], cur2 = a[1];
        //     for (ll j = 2; j <= n; j++) {
        //         cur2 = std::max(a[j], cur2 + a[j]);
        //         mxSeg2 = std::max(mxSeg2, cur2);
        //     }
        //     ans = std::max(ans, mxSeg2);
        //     a[i] -= b[i];
        // }

        ll ans = mxSeg;

        for (ll i = 1; i <= n; i++) {
            if (b[i] == 0) {
                continue;
            }

            ll lp = 0, rp = 0;
            if (i > 1) {
                lp = std::max(0LL, dp[i - 1]);
            }

            if (i < n) {
                ll tp = 0, maxr = a[i + 1];
                for (ll j = i + 1; j <= n; j++) {
                    tp = std::max(a[j], tp + a[j]);
                    maxr = std::max(maxr, tp);
                }
                rp = maxr;
            }
            
            ll newS = lp + (a[i] + b[i]) + rp;
            ans = std::max(ans, newS);
        }

        



        std::cout << ans << '\n';
    }
    //std::cout << mxSeg << '\n';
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