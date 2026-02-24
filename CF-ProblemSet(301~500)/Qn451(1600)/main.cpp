#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
熟知更相减损结论的多元形式：
gcd(x, y, z, ...) = gcd(x − y, y, z, ...)
即可处理
*/

void solve() {
    ll n, m;
    std::cin >> n >> m;

    //ll mn;

    std::vector<ll> a(n + 1), b(m + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        // if (i == 1) {
        //     mn = a[i];
        // } else {
        //     mn = std::min(mn, a[i]);
        // }
    }

    for (ll i = 1; i <= m; i++) {
        std::cin >> b[i];
    }

    if (n == 1) {
        for (ll j = 1; j <= m; j++) {
            std::cout << (a[1] + b[j]) << ' ';
        }
        std::cout << '\n';
        return;
    }

    //std::sort(++a.begin(), a.end());

    ll g;

    for (ll i = 2; i <= n; i++) {
        if (i == 2) {
            g = a[i] - a[1];
        } else {
            g = std::gcd(g, (a[i] - a[1]));
        }
    }

    for (ll j = 1; j <= m; j++) {
        std::cout << std::gcd(g, (a[1] + b[j])) << ' ';
    }
    std::cout << '\n';
    return;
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