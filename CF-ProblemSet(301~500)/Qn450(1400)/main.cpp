#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> ds;

    for (ll i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            ds.push_back(i);
            if (i != (n / i)) {
                ds.push_back(n / i);
            }
        }
    }

    if (k > ds.size()) {
        std::cout << -1 << '\n';
        return;
    }

    std::sort(ds.begin(), ds.end());

    //if (k > ds.size()) {
        //std::cout << -1 << '\n';
    //} else {
    std::cout << ds[k - 1] << '\n';
    //}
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