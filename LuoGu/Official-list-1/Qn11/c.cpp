#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll s, v;
    std::cin >> s >> v;
    ll need = (ll)(std::ceil(1.0 * s / v)) + 10LL;
    
    ll the8h = 8 * 60;
    if (need <= the8h) {
        ll newT = the8h - need;
        ll hours = newT / 60;
        ll mins = newT % 60;

        std::cout << "0" << hours << ":";

        if (mins >= 10) {
            std::cout << mins << '\n';
        } else {
            std::cout << "0" << mins << '\n';
        }

    } else {
        ll yesterTime = (ll)(24 * 60 - (need - the8h));
        ll hours = yesterTime / 60;
        ll mins = yesterTime % 60;

        if (hours >= 10) {
            std::cout << hours << ':';
        } else {
            std::cout << "0" << hours << ':';
        }

        if (mins >= 10) {
            std::cout << mins << '\n';
        } else {
            std::cout << "0" << mins << '\n';
        }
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