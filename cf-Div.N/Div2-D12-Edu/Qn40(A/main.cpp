#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, m;
    std::cin >> n >> m;



    if (n == 1 || m == 1) {
        std::cout << "NO\n";
        return;
    }

    if (n == 2 && m == 2) {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";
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