#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
Ref. jls
*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> x(n), y(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> x[i] >> y[i];
    }

    if (k == 1) {
        std::cout << "Infinity\n";
        return;
    }

    std::set<std::array<ll, 3>> s;

    for (ll i = 0; i < n; i++) {
        for (ll j = i + 1; j < n; j++) {
            ll dx = x[j] - x[i];
            ll dy = y[j] - y[i];

            ll g = std::gcd(dx, dy);
            
            dx /= g;
            dy /= g;

            if (dx < 0 || (dx == 0 && dy < 0)) {
                dx = -dx;
                dy = -dy;
            }

            ll v = x[i] * dy - y[i] * dx;
            /*
            这里的 v 是一个常数，有点像二维直线一般式中的 C 
            v 和上面的 dx，dy 共同标准化地唯一确定了直线 l
            */

            ll cnt = 0;

            for (ll p = 0; p < n; p++) {
                // 判定点在线上（服从上述构造的唯一方程）
                if (v == x[p] * dy - y[p] * dx) {
                    cnt++;
                }
            }

            if (cnt >= k) {
                s.insert({dx, dy, v});
            }
        }
    }

    std::cout << s.size() << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}