#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 考虑到是无权图，BFS 即得最短路

void solve() {
    ll n, m, k;
    std::cin >> n >> m >> k;

    std::vector<ll> a(n + 1);// city to type
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::vector<std::vector<ll>> g(n + 1);
    for (ll i = 1; i <= m; i++) {
        ll u, v;
        std::cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    // 从 1 向起点城市执行广搜，而不是反之

    std::vector<ll> dist(n + 1, -1);

    std::queue<ll> q;

    dist[1] = 0;

    q.push(1);

    while (!q.empty()) {
        ll u = q.front();
        q.pop();
        for (auto v : g[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    std::vector<ll> ans(k + 1, 0);
    for (ll i = 1; i <= n; i++) {
        ans[a[i]] = std::max(ans[a[i]], dist[i]);
    }

    for (ll i = 1; i <= k; i++) {
        std::cout << ans[i] << ' ';
    }

    std::cout << '\n';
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