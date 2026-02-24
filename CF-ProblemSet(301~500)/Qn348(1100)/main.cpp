#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> b(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    // 1 <= a_i <= n <= 10^5
    // b_i <= 10^18

    std::vector<ll> a(n + 1);
    a[1] = 1;
    ll p = 1;
    for (ll i = 2; i <= n; i++) {
        if (b[i] - b[i - 1] == i) {
            p++;
            a[i] = p;
        } else {
            ll dt = (b[i] - b[i - 1]);
            a[i] = a[i - dt];
        }
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
    }
    std::cout << '\n';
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