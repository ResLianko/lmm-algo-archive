#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
    给定有向无环图，求最长路径

Sol.
    我们考虑拓扑序上 dp
    参见代码
*/

void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> g(n + 1);
    std::vector<int> indeg(n + 1, 0);

    for (int i = 1; i <= m; i++) {
        int x, y;
        std::cin >> x >> y;
        g[x].push_back(y);
        indeg[y]++;
    }

    std::vector<int> dp(n + 1, 0);
    std::queue<int> q;

    for (int i = 1; i <= n; i++) {
        if (indeg[i] == 0) {
            q.push(i);            
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        // core
        for (int v : g[u]) {
            dp[v] = std::max(dp[v], dp[u] + 1);

            indeg[v]--;
            if (indeg[v] == 0) {
                q.push(v);
            }
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        ans = std::max(ans, dp[i]);
    }

    std::cout << ans << '\n';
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