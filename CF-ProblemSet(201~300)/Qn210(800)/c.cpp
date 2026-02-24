#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int a, b, c, d, e;
    std::cin >> a >> b >> d >> e;

    int c1 = a + b, c2 = d - b, c3 = e - d;

    int ans;

    if (c1 == c2 && c2 == c3) {
        ans = 3;
    } else if (c1 != c2 && c2 != c3 && c3 != c1) {
        ans = 1;
    } else {
        ans = 2;
    }

    std::cout << ans << '\n';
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