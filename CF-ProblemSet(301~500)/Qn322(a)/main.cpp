#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll x;
    std::cin >> x;

    ll l = 1, r = 32;
    while (l < r) {
        ll mid = l + (r - l) / 2;
        if ((1LL << mid) >= (x + 1)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    std::cout << 2 * l + 1 << '\n';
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