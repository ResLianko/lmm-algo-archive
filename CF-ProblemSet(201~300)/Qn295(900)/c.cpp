#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int f2 = 0, f3 = 0;

    while (n % 2 == 0) {
        n /= 2;
        f2++;
    }
    while (n % 3 == 0) {
        n /= 3;
        f3++;
    }

    if (n != 1) {
        std::cout << -1 << '\n';
    } else {
        if (f2 > f3) {
            std::cout << -1 << '\n';
        } else {
            std::cout << (f3 - f2 + f3) << '\n';
        }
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