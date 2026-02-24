#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//思维题，贪心即可

void solve() {
    ll n;
    std::cin >> n;
    
    std::vector<ll> x(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> x[i];
    }
    
    if (n == 1) {
        std::cout << 0 << '\n';
        return;
    }
    
    ll tot = 0;
    
    std::vector<ll> dt;
    for (ll i = 1; i < n; i++) {
        dt.push_back((x[i] - x[i - 1]));
        tot += (x[i] - x[i - 1]);
    }
    
    std::sort(dt.begin(), dt.end(), std::greater<ll>());
    
    std::cout << tot << ' ';
    for (ll i = 0; i < n - 1; i++) {
        tot -= dt[i];
        std::cout << tot << ' ';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}