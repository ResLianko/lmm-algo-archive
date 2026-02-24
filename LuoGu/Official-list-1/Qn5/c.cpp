#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    char c;
    std::cin >> c;

    std::cout << "  " << c << '\n' << " " << c << c << c << '\n';
    int p = 5;
    while (p--)
    {
        std::cout << c;
    }
    std::cout << '\n';
    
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