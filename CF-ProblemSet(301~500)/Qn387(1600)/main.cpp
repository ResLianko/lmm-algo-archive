#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 正整数的因子几乎成对出现
// 说几乎是因为有完全平方数

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> d(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> d[i];
    }

    std::sort(++d.begin(), d.end());

    ll x = d[1] * d[n];

    std::vector<ll> dd;
    dd.push_back(-1);
    for (ll i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            dd.push_back(i);
            if (i * i != x) {
                dd.push_back(x / i);
            }
        }
    }

    std::sort(++dd.begin(), dd.end());

    d[0] = -1;

    if (d == dd) {
        std::cout << x << '\n';
    } else {
        std::cout << -1 << '\n';
    }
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