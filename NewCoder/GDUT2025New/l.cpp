#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
思维题

若对树上每个节点执行 bfs & 剪枝，求distance=2的点的个数，会超时

注意到对每个节点，符合条件的点数量 = 所有邻居的度数和 - 自身度数
方可通过
*/

void solve() {
    ll n;
    std::cin >> n;
    
    std::vector<ll> deg(n + 1);

    std::vector<std::vector<ll>> g(n + 1, std::vector<ll>());
    for (ll i = 1; i <= n - 1; i++) {
        ll u, v;
        std::cin >> u >> v;
        
        deg[u]++;
        deg[v]++;

        g[u].push_back(v);
        g[v].push_back(u);
    }

//     ll mxf = 0, mxidx;

//     for (ll i = 1; i <= n; i++) {
        // bfs
//         std::vector<ll> vis(n + 1, 0);
//         std::queue<ll> qu;

//         ll cnt = 0;
//         std::vector<ll> d(n + 1, 0);

//         vis[i] = 1;
//         qu.push(i);

//         while (!qu.empty()) {
//             ll cur = qu.front();
//             qu.pop();

//             if (d[cur] >= 2) {
//                 continue;
//             }

//             for (ll it : g[cur]) {
//                 if (!vis[it]) {
//                     vis[it] = 1;
//                     d[it] = d[cur] + 1;
//                     if (d[it] == 2) {
//                         cnt++;
//                         // not push
//                     } else if (d[it] < 2) {
//                         qu.push(it);
//                     }
//                 }
//             }
//         }

//         if (cnt >= mxf) {
//             mxf = cnt;
//             mxidx = i;
//         }
//     }
    
    ll ans = 0, idx;
    
    for (ll i = 1; i <= n; i++) {
        ll tp = 0;
        for (auto nb : g[i]) {
            tp += deg[nb];
        }
        tp -= deg[i];
        if (tp >= ans) {
            ans = tp;
            idx = i;
        }
    }    
    
    std::cout << idx << ' ' << ans << '\n';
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