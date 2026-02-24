#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
AGC 035 B

题意：
给定简单连通无向图，现试为每条边赋方向，令所有顶点的出度均为偶
给出构造，或报告无解

Solution.
边数为奇，显见无解

反之，若边数为偶：
    首先，置生成树（考虑dfs树）
    然后，任意定向非树边
    最后，由叶子节点向上处理，保证非根节点出度为偶
    根节点出度为偶自然保证，因总出度为偶

下面实现
*/

void solve() {
    int N, M;
    std::cin >> N >> M;

    std::vector<std::vector<std::pair<int, int>>> graph(N + 1);
    std::vector<std::pair<int, int>> edges(M);//0-based

    for (int i = 0; i < M; i++) {
        int a, b;
        std::cin >> a >> b;

        edges[i] = {a, b};
        graph[a].push_back({b, i});
        graph[b].push_back({a, i});
    }



    if (M % 2 != 0) {
        std::cout << -1 << '\n';
        return;
    }



    // * DFS -> Spanning Tree =====

    std::vector<bool> vis(N + 1, false);
    std::vector<int> parent(N + 1, -1);
    std::vector<int> depth(N + 1, 0);
    std::vector<bool> is_tree_edge(M, false);
    std::stack<int> st;

    st.push(1);
    vis[1] = true;
    depth[1] = 0;

    while (!st.empty()) {
        int u = st.top();
        st.pop();

        for (auto [v, idx] : graph[u]) {
            if (!vis[v]) {
                vis[v] = true;
                parent[v] = u;
                depth[v] = depth[u] + 1;
                is_tree_edge[idx] = true;
                st.push(v);
            }
        }
    }

    // ===== end =====



    std::vector<int> out_deg(N + 1, 0);
    std::vector<std::pair<int, int>> res(M);

    // 非树边任意定向
    for (int i = 0; i < M; i++) {
        if (!is_tree_edge[i]) {
            auto [a, b] = edges[i];
            // 不妨令小指向大
            if (a < b) {
                res[i] = {a, b};
                out_deg[a]++;
            } else {
                res[i] = {b, a};
                out_deg[b]++;
            }
        }
    }

    // 从深到浅（叶子优先）
    std::vector<int> nodes(N);
    std::iota(nodes.begin(), nodes.end(), 1);
    std::sort(nodes.begin(), nodes.end(), [&](int a, int b) {
        return (depth[a] > depth[b]);
    });

    for (auto v : nodes) {
        if (parent[v] == -1) {
            continue;
        }

        // 找到v和其父节点的连边
        int edgeIdx = -1;
        for (auto [nb, idx] : graph[v]) {
            if (nb == parent[v]) {
                edgeIdx = idx;
                break;
            }
        }

        if (out_deg[v] % 2 == 0) {
            res[edgeIdx] = {parent[v], v};
            out_deg[parent[v]]++;
        } else {
            res[edgeIdx] = {v, parent[v]};
            out_deg[v]++;
        }
    }

    for (int i = 0; i < M; i++) {
        std::cout << res[i].first << ' ' << res[i].second << '\n';
    }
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