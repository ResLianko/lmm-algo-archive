#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 有点电波

void solve() {
    ll n;
    std::cin >> n;

    ll mn = 2000000000, a1, p;

    for (ll i = 1; i <= n; i++) {
        std::cin >> p;
        if (i == 1) {
            a1 = p;
        }
        mn = std::min(mn, p);
    }

    if (a1 > mn) {
        std::cout << "Alice" << '\n';
    } else {
        std::cout << "Bob" << '\n';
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