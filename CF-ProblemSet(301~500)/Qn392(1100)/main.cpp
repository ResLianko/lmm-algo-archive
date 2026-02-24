#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    std::vector<ll> bt;

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        ll l = i - 1;
        ll r = n - i;

        if (s[i] == 'L') {
            ans += l;
            if (r > l) {
                bt.push_back(r - l);
            }
        } else {
            ans += r;
            if (l > r) {
                bt.push_back(l - r);
            }
        }
    }

    std::sort(bt.begin(), bt.end(), std::greater<ll>());

    //ll p = std::min(bt.size(), k);

    // for (ll i = 0; i < p; i++) {
    //     ans += bt[i];
    // }

    // std::cout << ans << '\n';

    for (ll i = 1; i <= n; i++) {
        if (i <= bt.size()) {
            ans += bt[i - 1];
        }
        std::cout << ans << ' ';
    }

    std::cout << '\n';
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