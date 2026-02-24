#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int x;
    std::cin >> x;

    int ans1 = ((x % 10) - 1) * 10;

    int bits;

    if (x < 10) {
        bits = 1;
    } else if (x < 100) {
        bits = 2;
    } else if (x < 1000) {
        bits = 3;
    } else {
        bits = 4;
    }

    int ans2 = bits * (bits + 1) / 2;

    std::cout << (ans1 + ans2) << '\n';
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