#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, a = 0, b = 0;
    std::cin >> n;
    while (n--) {
        int p;
        std::cin >> p;
        if (p % 2 == 0) {
            a++;
        } else {
            b++;
        }
    }
    std::cout << std::min(a, b);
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