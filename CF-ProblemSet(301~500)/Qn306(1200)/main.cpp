#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const ll M = 1000000007;

void solve() {
    ll n, k;
    std::cin >> n >> k;

    ll ans = 1;
    for (ll i = 1; i <= k; i++) {
        ans *= n;
        ans %= M;
    }
    std::cout << ans << '\n';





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