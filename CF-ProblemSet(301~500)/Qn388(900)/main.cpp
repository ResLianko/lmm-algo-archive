#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
先取上下确界
再证介值可达
*/

void solve() {
    ll n, k, x;
    std::cin >> n >> k >> x;

    ll mn = (1LL + k) * k / 2LL;
    ll mx = (n - k + 1 + n) * k / 2;

    if (x >= mn && x <= mx) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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