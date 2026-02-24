#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int a1, a2, b1, b2;
    std::cin >> a1 >> a2 >> b1 >> b2;

    int cnt = 0;

    if ((a1 > b1 && a2 >= b2) || (a1 >= b1 && a2 > b2)) {
        cnt += 2;
    }

    if ((a1 > b2 && a2 >= b1) || (a1 >= b2 && a2 > b1)) {
        cnt += 2;
    }

    std::cout << cnt << '\n';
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