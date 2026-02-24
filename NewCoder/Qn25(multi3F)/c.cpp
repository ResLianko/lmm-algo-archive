#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, a, b;
    std::cin >> n >> a >> b;
    
    if (a >= n) {
        std::cout << "Sayonara\n";
        return;
    }
    
    int p = n % (a + b);
    
    if (p == 0 || p > a) {
        std::cout << "0\n";
        return;
    } else {
        std::cout << p << '\n';
        return;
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