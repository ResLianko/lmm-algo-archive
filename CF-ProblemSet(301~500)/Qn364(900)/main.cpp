#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n % 2 == 0) {
        std::cout << 2 << '\n';
    } else {
        std::cout << 4 << '\n';
    }

    std::cout << 1 << ' ' << n << '\n';

    if (n % 2 == 0) {
        std::cout << 1 << ' ' << n << '\n';
    } else {
        std::cout << 1 << ' ' << n - 1 << '\n';
        //std::cout << n << ' ' << n << '\n';
        /*
        这个解错在，l=r时，并不是自异或，而是取自身值不变
        */
        std::cout << n - 1 << ' ' << n << '\n';
        std::cout << n - 1 << ' ' << n << '\n';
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