#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//分类讨论

void solve() {
    ll n;
    std::cin >> n;

    std::map<ll, ll> mp;

    for (ll i = 1; i <= 2 * n; i++) {
        int p;
        std::cin >> p;
        mp[p]++;
    }

    ll ans = 0;

    ll cnt1 = 0, cntJI = 0, cntOUji = 0, cntOUou = 0;

    ll idans = 0;

    for (auto p : mp) {
        if (p.second % 2 == 1) {
            cntJI++;//3 = 1 + 2 
            idans++;
        } else {
            idans += 2;
            if ((p.second / 2) % 2 == 1) {
                cntOUji++;//6 = 3 + 3
            } else {
                cntOUou++;// 4 = 1 + 3
            }
        }
    }

    if (cntOUou % 2 == 0) {
        //if (cntJI % 2 == 0) {
            ans = idans;
        //} else {

        //}
    } else if (cntOUou % 2 == 1) {
        // cntJI % 2 == 0
        if (cntJI >= 2) {
            ans = idans;
        //} else if (cntJI == 1) {

        } else {
            // 0
            ans = idans - 2;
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