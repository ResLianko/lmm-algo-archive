#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll k, a, b;
    std::cin >> k >> a >> b;

    //std::cout << ((b / k) - ((a - 1) / k));

    //if (a * b > 0) {
    // overflow
    if ((a > 0 && b > 0) || (a < 0 && b < 0)) {
        a = std::abs(a);
        b = std::abs(b);
        ll l = std::min(a, b);
        ll r = std::max(a, b);
        std::cout << ((r / k) - ((l - 1) / k));
    //} else if (a * b < 0) {
    } else if ((a > 0 && b < 0) || (a < 0 && b > 0)) {
        a = std::abs(a);
        b = std::abs(b);
        std::cout << ((a / k) + (b / k) + 1);
    } else {
        a = std::abs(a);
        b = std::abs(b);
        if (a == 0 && b == 0) {
            std::cout << 1 << '\n';
        } else {
            ll it = std::max(a, b);
            std::cout << ((it / k) + 1);
        }
    }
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