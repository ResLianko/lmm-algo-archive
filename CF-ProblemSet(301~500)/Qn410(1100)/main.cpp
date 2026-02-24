#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, c;
    std::cin >> n >> c;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        a[i] += i;
    }

    std::sort(++a.begin(), a.end());

    ll it = 0;

    for (ll i = 1; i <= n; i++) {
        it += a[i];
        if (it > c) {
            std::cout << (i - 1) << '\n';
            return;
        } else {
            continue;
        }
    }

    std::cout << n << '\n';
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