#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll x, y, k;
    std::cin >> x >> y >> k;

    //ll p = 1;

    ll q = k * (y + 1);

    // test
    //while ((p * x - p + 1) < q) {
    //    p++;
    //}

    q--;

    ll p = (q + x - 2) / (x - 1);

    std::cout << (p + k) << '\n';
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