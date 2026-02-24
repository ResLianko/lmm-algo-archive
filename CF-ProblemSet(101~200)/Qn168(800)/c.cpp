#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, s;
    std::cin >> n >> s;

    int mx = -1, mn = 200;
    for (int i = 0; i < n; i++) {
        int tp;
        std::cin >> tp;
        if (i == 0) {
            mn = tp;
        }
        if (i == n - 1) {
            mx = tp;
        }
    }

    //if (s <= mn || s >= mx) {
    //    std::cout << () << '\n';
    //}

    if (s <= mn) {
        std::cout << (mx - s) << '\n';
    } else if (s >= mx) {
     std::cout << (s - mn) << '\n';   
    } else {
        std::cout << ((mx - mn) + (std::min(s - mn, mx - s))) << '\n';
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