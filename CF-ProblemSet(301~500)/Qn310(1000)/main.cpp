#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    //std::vector<ll> a(n + 1);

    ll p;
    ll preMx = -5, preS = 0;
    ll cnt = 0;

    for (ll i = 1; i <= n; i++) {
        std::cin >> p;
        preMx = std::max(preMx, p);
        preS += p;

        if (i == 1) {
            if (p == 0) {
                cnt++;
            }
        } else {
            if (preMx == (preS - preMx)) {
                cnt++;
            }
        }
    }

    std::cout << cnt << '\n';   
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