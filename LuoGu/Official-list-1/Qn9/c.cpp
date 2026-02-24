#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    double t;
    int n;

    std::cin >> t;
    std::cin >> n;

    std::cout << std::fixed << std::setprecision(3);
    std::cout << (t / n) << '\n';
    std::cout << (n * 2) << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}