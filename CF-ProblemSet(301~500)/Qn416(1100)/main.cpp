#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* pure bf */

void solve() {
    ll k;
    std::cin >> k;

    ll cnt = 0;

    for (ll i = 1; ; i++) {
        ll res = 0;
        ll p = i;
        while (p) {
            res += p % 10;
            p /= 10;
        }
        if (res == 10) {
            cnt++;
            if (cnt == k) {
                std::cout << i << '\n';
                return;
            }
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}