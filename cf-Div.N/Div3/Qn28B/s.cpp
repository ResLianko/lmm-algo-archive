#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
注意到 n = x + x * 10^p = x(10^p + 1)
考虑到 10^p 的增长率相当高，不妨枚举之，如此即可
*/

void solve() {
    ll n;
    std::cin >> n;

    //ll cnt = 0;
    std::vector<ll> a;

    ll q = 1;
    ll s;
    ll x;

    for (ll p = 1; p <= 18; p++) {
        q *= 10LL;
        s = q + 1;
        if (n % s == 0) {
            x = n / s;
            a.push_back(x);
        }
    }

    ll d = a.size();
    if (d == 0) {
        std::cout << "0\n";
    } else {
        std::cout << d << '\n';
        for (ll i = d - 1; i >=0; i--) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
    }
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