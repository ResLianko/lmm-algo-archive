#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//还是思维题
//结合性质，贪心即可

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> ji, ou;

    ll tp;

    ll sigOu = 0;

    for (ll i = 0; i < n; i++) {
        std::cin >> tp;
        if (tp % 2 == 0) {
            ou.push_back(tp);
            sigOu += tp;
        } else {
            ji.push_back(tp);
        }
    }

    ll cntji = ji.size(), cntou = ou.size();

    if (cntji == 0) {
        std::cout << 0 << '\n';
    } else {
        ll ans = 0;

        ans += sigOu;
        std::sort(ji.begin(), ji.end(), std::greater<ll>());
        ans += (ji[0]);
        cntji--;

        ll p = cntji / 2;


        for (ll i = 1; i <= p; i++) {
            ans += ji[i];
        }

        std::cout << ans << '\n';
    }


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