#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> b(n);

    for (ll i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    if (b[1] % b[0] == 0) {
        ll stdnum = b[1] / b[0];
        for (ll i = 0; i < n - 1; i++) {
            if ((b[i + 1] % b[i] != 0) || (b[i + 1] / b[i] != stdnum)) {
                goto lb;
            }
        }

        std::cout << "1\n";
        return;
    }

lb:

    std::set<ll> gcds;
    for (ll i = 0; i < n; i++) {
        for (ll j = i; j < n; j++) {
            ll thegcd = std::gcd(b[i], b[j]);
            gcds.insert(thegcd);
        }
    }

    //ll f = gcds.size();

    ll ans = *(--gcds.end()) / *(gcds.begin());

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