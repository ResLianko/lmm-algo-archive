#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//从略，稍作观察即可

void solve() {
    int x, n;
    std::cin >> x >> n;

    if (n % 2 == 0) {
        std::cout << 0 << '\n';
    } else {
        std::cout << x << '\n';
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