#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int a, b, c;
    std::cin >> a >> b >> c;

    std::string ans;

    if (a < b && b < c) {
        ans = "STAIR\n";
    } else if (a < b && b > c) {
        ans = "PEAK\n";
    } else {
        ans = "NONE\n";
    }

    std::cout << ans;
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