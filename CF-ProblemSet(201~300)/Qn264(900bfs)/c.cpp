#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
很清楚，要求一族树的直径（最大链长），并取大
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> chd(n + 1);
    std::vector<int> roots;

    for (int i = 1; i <= n; i++) {
        int p;
        std::cin >> p;

        if (p == -1) {
            roots.push_back(i);
        } else {
            chd[p].push_back(i);
        }
    }

    //*+
    std::vector<int> depth(n + 1, 0);
    std::queue<int> q;
    int ans = 0;
    
    for (int r : roots) {
        depth[r] = 1;
        q.push(r);
    }
    
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        if (depth[u] > ans) {
            ans = depth[u];
        }
        for (int v : chd[u]) {s
            depth[v] = depth[u] + 1;
            q.push(v);
        }
    }
    //*+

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