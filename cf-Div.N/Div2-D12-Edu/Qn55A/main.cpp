#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//易得

void solve() {
    int a, b;
    std::cin >> a >> b;

    int ans;

    if (a == b) {
        ans = 0;
    } else if ((a % b == 0) || (b % a == 0)) {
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