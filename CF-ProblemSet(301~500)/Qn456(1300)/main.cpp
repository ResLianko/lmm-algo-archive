#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, x, m;
    std::cin >> n >> x >> m;

    ll l = x, r = x;

    while (m--) {
        ll nl, nr;
        std::cin >> nl >> nr;

        if ((r < nl) || (nr < l)) {
            continue;
        }

        l = std::min(l, nl);
        r = std::max(r, nr);
    }

    std::cout << (r - l + 1) << '\n';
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