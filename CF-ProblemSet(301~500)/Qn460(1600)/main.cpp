#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
考虑到这是D1+2C，再加之
    As result can be very big, output it modulo m.
的误导，极易怀疑这是数据结构优化复杂度的题

然而事实上是 思维 & 数论

若 n <= m ，执行暴力
若 n > m ，由抽屉原理，知至少存在两个 a 值模 m 同余（%m的余数最多有m种）
它们的差 %m==0 ，作为因子加入求积式，则全式为零，问题得以解决
*/

void solve() {
    ll n, m;
    std::cin >> n >> m;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n > m) {
        std::cout << 0;
    } else {
        ll ans = 1LL;
        for (ll i = 1; i <= n; i++) {
            for (ll j = i + 1; j <= n; j++) {
                ans *= (std::abs(a[i] - a[j]) % m);
                ans %= m;
            }
        }

        std::cout << (ans % m);
    }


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