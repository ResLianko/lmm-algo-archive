#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll cntp = 0;
    ll sum = 0;

    std::vector<ll> b(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> b[i];
        sum += b[i];
        if (b[i] > 0) {
            cntp++;
        }
    }

    if (sum - cntp >= n - 1) {
        std::cout << cntp << '\n';
    } else {
        ll q = sum - cntp;
        ll dt = n - 1 - q;
        std::cout << cntp - dt << '\n';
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