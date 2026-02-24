#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// guess一发看看

void solve() {
    ll n, m;
    std::cin >> n >> m;

    ll mn = 0, mx;

    ll N = n - m + 1;
    mx = N * (N - 1) / 2;

    if (n % m == 0) {
        ll nn = n / m;
        mn = m * (nn) * (nn - 1) / 2;
    } else {
        ll res = n % m;
        ll nn = n / m;

        mn += (res) * (nn + 1) * (nn) / 2;
        mn += (m - res) * (nn) * (nn - 1) / 2;
    }

    std::cout << mn << ' ' << mx << '\n';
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