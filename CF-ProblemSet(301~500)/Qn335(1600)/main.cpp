#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
给定 n 节点的树，要求作如下操作恰好 2 次：
    选定某个节点，并删除附在它上面的所有直接连边，以及它本身
求如此以后产生的最多连通块个数

注意到单次操作带来的增量是 curDeg_k - 1 ，
    容易证明：
        结果是 di+dj-1 ，若 i j 不邻
        结果是 di+dj-2 ，若 i j 相邻
其中，d = deg = indeg + outdeg

若枚举点对，复杂度至少是平方的，这很可能 T
因此，我们考虑更快的实现

见代码。代码有参考。
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> g(n + 1, std::vector<int>());
    std::vector<int> deg(n + 1, 0);

    for (int i = 1; i <= n - 1; i++) {
        int u, v;
        std::cin >> u >> v;
        deg[u]++;
        deg[v]++;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    /*
    下面是 lambda 表达式版本的 dfs 
    这个算法事实上有树形 dp 的味道
    */

    std::vector<int> m(n + 1, 0);
    int ans = 0;
    auto dfs = [&](auto& self, int u, int p) -> void {
        for (int v : g[u]) {
            if (v != p) {
                self(self, v, u);
                m[u] = std::max(m[u], std::max(deg[v], m[v]));
                //这里，m[u] 维护的是某个节点 u 子树中非自身节点的最大度数
            }
        }
    
        std::vector<int> tp;

        for (int v : g[u]) {
            if (v != p) {
                ans = std::max({ans, deg[u] + deg[v] - 2, deg[u] + m[v] - 1});
                /*
                deg[u] + deg[v] - 2 覆盖一切相邻点对
                deg[u] + m[v] - 1 第一类不邻点对（节点与其孩子的子树中非自身（孩子）节点的度数最大者）

                我们发现，这里没有考虑第二类不邻点对，即：
                节点与其他部分节点构成的不邻点对（互相不在对方的子树中）

                换言之，我们已经处理过了存在祖先关系的点对，下面只须处理剩下的点对
                即，它们互相都不是对方的祖先
                而这样的点对，必定不邻
                */
                tp.push_back(std::max(deg[v], m[v]));
            }
        }
            
        std::sort(tp.begin(), tp.end(), std::greater<int>());
        if (tp.size() >= 2) {
            ans = std::max(ans, tp[0] + tp[1] - 1);
        }
    };

    dfs(dfs, 1, 0);
    std::cout << ans << '\n';

// 复杂度是 n logn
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