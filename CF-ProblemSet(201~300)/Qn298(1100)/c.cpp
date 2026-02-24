#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 注意防溢出*****

void solve() {
    ll n, k;
    std::cin >> n >> k;

    if (k >= 40) {
        std::cout << (n + 1LL) << '\n';
        return;
    }

    if (n >= ((1LL << k) - 1LL)) {
        std::cout << (1LL << k) << '\n';
    } else {
        std::cout << (n + 1LL) << '\n';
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