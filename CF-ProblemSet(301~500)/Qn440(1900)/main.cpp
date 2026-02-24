#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
    考虑执行 Dijkstra
*/

const ll INF = 1e18;

void solve() {
    ll n, m;
    std::cin >> n >> m;

    std::vector<std::vector<std::pair<ll, ll>>> g(n + 1);

    while (m--) {
        ll a, b, w;
        std::cin >> a >> b >> w;

        g[a].emplace_back(b, w);
        g[b].emplace_back(a, w);
    }

    std::vector<ll> dist(n + 1, INF);
    std::vector<ll> pre(n + 1, -1);

    std::priority_queue<std::pair<ll, ll>, std::vector<std::pair<ll, ll>>, std::greater<std::pair<ll, ll>>> pq;
    // 最短路径长 / 节点编号
    
    dist[1] = 0;
    pq.emplace(0, 1);

    while (!pq.empty()) {
        //auto [d, u] = pq.top();
        std::pair<ll, ll> cur = pq.top();

        ll d = cur.first;
        ll u = cur.second;

        pq.pop();

        if (d > dist[u]) {
            continue;// 惰性删除 / 懒删除
        }

        for (auto [v, w] : g[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pre[v] = u;
                pq.emplace(dist[v], v);
            }
        }
    }

    if (dist[n] == INF) {
        std::cout << "-1\n";
    } else {
        std::vector<ll> path;
        for (ll v = n; v != -1; v = pre[v]) {
            path.emplace_back(v);
        }

        ll sz = path.size();
        for (ll i = sz - 1; i >= 0; i--) {
            std::cout << path[i] << ' ';
        }
        std::cout << '\n';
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