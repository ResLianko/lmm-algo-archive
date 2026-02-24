#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int c0 = 0, c1 = 0;

    for (auto c : s) {
        if (c == '0') {
            c0++;
        } else {
            c1++;
        }
    }

    if (std::min(c0, c1) % 2 == 0) {
        std::cout << "NET\n";
    } else {
        std::cout << "DA\n";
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