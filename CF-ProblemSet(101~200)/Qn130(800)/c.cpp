//应该就是简单的模拟&计数器

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, x;
    std::cin >> n >> x;

    ll a2 = 0;

    for (ll i = 1; i <= n; i++) {
        char c;
        std::cin >> c;

        ll p;
        std::cin >> p;

        if (c == '+') {
            x += p;
        } else {
            if (x >= p) {
                x -= p;
            } else {
                a2++;
            }
        }
    }

    std::cout << x << ' ' << a2 << '\n';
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