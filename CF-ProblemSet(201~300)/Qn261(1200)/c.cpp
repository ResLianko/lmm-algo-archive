#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
考虑：

    i * m % 10 = (10 + i) * m % 10

又注意到，1~n 的被 m 整除的数有

    floor(n / m) 

个

*/

void solve() {
    ll n, m;
    std::cin >> n >> m;

    if (n < m) {
        std::cout << 0 << '\n';
        return;
    }

    if (n == m) {
        std::cout << (n % 10) << '\n';
        return;
    }

    ll k = n / m;

    std::vector<ll> d(11);

    ll sum = 0;

    for (ll i = 1; i <= 10; i++) {
        d[i] = i * m % 10;
        sum += d[i];
    }

    ll s = 0;

    s += k / 10 * sum;

    ll res = k % 10;

    for (ll i = 1; i <= res; i++) {
        s += d[i];
    }

    std::cout << s << '\n';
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