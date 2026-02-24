#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
注意到最优性，只需每步维护可能的最大值和最小值即可
这就是那种又像贪心又像 dp 的东西
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    ll mx = 0, mn = 0;

    for (ll i = 0; i < n; i++) {
        ll ans1 = mx - a[i];
        ll ans2 = b[i] - mx;
        ll ans3 = mn - a[i];
        ll ans4 = b[i] - mn;

        mx = std::max({ans1, ans2, ans3, ans4});
        mn = std::min({ans1, ans2, ans3, ans4});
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