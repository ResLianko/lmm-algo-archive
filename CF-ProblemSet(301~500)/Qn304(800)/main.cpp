#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    int ou = 0, ji = 0;

    while (n--) {
        int p;
        std::cin >> p;

        if (p % 2 == 0) {
            ou++;
        } else {
            ji++;
        }
    }

    if (ou >= 1) {
        std::cout << ji + 1 << '\n';
    } else {
        std::cout << ji - 1 << '\n';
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