#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
前置基础：
    若图的每个顶点都有且仅有一个后继，那么：
    这样的图称为函数图（functional graphs）或后继图（successor graphs）
    我们不加证明地指出：
        这样的图可以划分为 k (k >= 1) 个分量，
        其中每个分量必包含一个环
    并且，每个节点，
        要么处在环上，
        要么处在通往环上的路径上

于是答案就清晰了，下面实现

实现的关键在于求非环上点到环的最大距离
如果理解了拓扑排序，就容易实现
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> r(n + 1), d(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> r[i];
        d[r[i]]++;  // 入度
    }

    ll mxlen = 0;



    std::queue<ll> q;

    for (ll p = 1; p <= n; p++) {
        if (d[p] == 0) {
            q.push(p);
        }
    }

    std::vector<ll> dist(n + 1, 0);
    while (!q.empty()) {
        ll u = q.front();
        q.pop();

        ll v = r[u];

        dist[v] = std::max(dist[v], dist[u] + 1);

        d[v]--;

        if (d[v] == 0) {
            q.push(v);
        }
    }

    for (ll i = 1; i <= n; i++) {
        if (d[i] == 0) {
            mxlen = std::max(mxlen, dist[i] + 1);
        }
    }



    if (mxlen == 0) {
        std::cout << 2 << '\n';
        return;
    } else {
        std::cout << mxlen + 1 + 1 << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}