#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int m;
    std::cin >> m;

    int b = 0;

    int n = m;
    while (n) {
        n /= 10;
        b++;
    }

    b--;

    int q = 1;
    while(b--) {
        q *= 10;
    }

    std::cout << m - q << '\n';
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