#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    for (int i = 1; i <= n; i += 2) {
        std::cout << i << ' ';
    }
    int p = (n % 2 == 0) ? (n) : (n - 1);
    for (int i = p; i >= 2; i -= 2) {
        std::cout << i << ' ';
    }

    std::cout << '\n';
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