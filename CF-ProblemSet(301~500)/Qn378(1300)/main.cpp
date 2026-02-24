#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll mx = 0, mn = 0;

    for (int i = 1; i <= n; i++) {
        int p;
        std::cin >> p;

        ll a = mx + p;
        ll b = std::abs(mx + p);
        ll c = mn + p;
        ll d = std::abs(mn + p);

        mx = std::max({a, b, c, d});
        mn = std::min({a, b, c, d});
    }

    std::cout << mx << '\n';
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