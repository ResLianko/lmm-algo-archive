#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//dp

void solve() {
    ll n, m;
    std::cin >> n >> m;

    std::vector<ll> a(n + 1), b(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    //std::vector<ll> sufb(n + 1);
    //sufb[n] = b[n];
    //for (ll i = n - 1; i >= 1; i--) {
    //    sufb[i] = sufb[i + 1] + b[i];
    //}

    //std::vector<ll> cost(n + 1);

    //cost[n] = a[n];

    //for (ll i = n - 1; i >= 1; i--) {
    //    cost[i] = std::min((cost[i + 1] + a[i]), (sufb[i + 1] + a[i]));
    //}

    //ll mn = cost[1];
    //for (ll i = 2; i <= m; i++) {
    //    mn = std::min(mn, cost[i]);
    //}

    /*
    注意到任意取法都具有如下的起伏线段形式（目标终点必须在上方）

        '''''.'......'...'...'...'''.'''.'''

    不妨从右向左 greedy ，直到（正数）第 m 个
    */

    ll bsc = 0LL;
    for (ll i = n; i > m; i--) {
        bsc += std::min(a[i], b[i]);
    }

    std::vector<ll> best(m + 1);//2~m

    best[m] = bsc + std::min(a[m], b[m]);
    for (ll i = m - 1; i >= 2; i--) {
        best[i] = best[i + 1] + std::min(a[i], b[i]);
    }

    ll ans = bsc + a[m];//m
    for (ll i = m - 1; i >= 1; i--) {
        ll tpans = best[i + 1] + a[i];
        ans = std::min(ans, tpans);
    }

    std::cout << ans << '\n';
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

//ac