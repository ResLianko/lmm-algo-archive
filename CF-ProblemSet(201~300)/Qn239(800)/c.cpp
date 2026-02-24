#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, q;
    std::cin >> n >> q;

    ll l, r;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    std::vector<ll> pf(n + 1, 0);

    for (ll i = 1; i <= n; i++) {
        pf[i] = pf[i - 1] + (s[i] - 'a' + 1);
    }

    while (q--) {
        std::cin >> l >> r;
        std::cout << (pf[r] - pf[l - 1]) << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}