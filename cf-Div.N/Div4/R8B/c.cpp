#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//作图模拟，再稍加论证即可
//严格一点，从起点到终点，由介值定理，我们知道n+m是理论最小值（注意，穿过十字交点不会有所节省，不会更优）
//再者，显然对于所有情形，我们都能轻易构造出取得n+m的情形，证毕

void solve() {
    ll n, m, x, y;
    std::cin >> n >> m >> x >> y;

    ll p = n + m;
    ll tp;
    while (p--) {
        std::cin >> tp;
    }

    std::cout << (n + m) << '\n';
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