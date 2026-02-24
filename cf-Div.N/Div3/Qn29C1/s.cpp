#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

std::vector<ll> p(20);

/*
本题依然依赖于幂函数的快速增长，预先打表，再 greedy 即可
*/

void solve() {
    ll n;
    std::cin >> n;

    ll ans = 0LL;
    for (ll i = 19; i >= 0; i--) {
        if (n >= p[i]) {
            ll nn = n / p[i];
            n = n % p[i];
            ans += (p[i] * 3 + i * p[i] / 3) * nn;
        }
        if (n == 0) {
            break;
        }
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    ll a = 1;
    p[0] = 1LL;
    for (ll i = 1; i <= 19; i++) {
        a *= 3;
        p[i] = a;
    }

    while (t--) {
        solve();
    }
    
    return 0;
}