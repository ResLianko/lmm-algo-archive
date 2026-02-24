#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*

*1900 并查集

这套并查集板子同时采用 路径压缩 和 按秩合并 2 种优化，相当高效
确切来说，
查询操作的均摊时间复杂度能达到 反阿克曼函数 级别：O(alpha(n))
在算竞场景下，我们完全可以认为其近似 O(1) 级别

*/

struct DSU {
    std::vector<int> p, sz;// parent、size
    std::vector<ll> score;
    DSU(int n) {
        p.assign(n, 0);
        sz.assign(n, 1);
        score.assign(n, 0);
        for (int i = 0; i < n; i++) {
            p[i] = i;
        }
    }
    int find(int u) {
        if (p[u] == u) {
            return u;
        }
        p[u] = find(p[u]);
        return p[u];
    }
    void unite(int u, int v) {
        u = find(u);
        v = find(v);
        if (u == v) {
            return;
        }
        if (sz[u] < sz[v]) {
            std::swap(u, v);
        }
        p[v] = u;
        sz[u] += sz[v];
        score[u] += score[v];
    }
    bool same(int u, int v) {
        return find(u) == find(v);
    }
    int size(int u) {
        u = find(u);
        return sz[u];
    }
};

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    DSU dsu(2 * n);
    std::vector<std::array<int, 2>> prev;

    //并查集为什么开到 2n ？
    /*
    因为每个列索引 i （0~n-1）对应 2 个节点 2i 和 2i+1 ，
    它们代表每个列中的【潜在0段】
    知晓这一点后，继续看码：
    */








    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {// 当前扫描字符为1，此列呈孤立0状态（1110111）
            dsu.score[2 * i] = 1;//置为1
            dsu.unite(2 * i, 2 * i + 1);//注意2 * i + 1初始化为0
            //所以这里unite之后，合并组件的score是1
            
            //之前的 区间 存储在 prev 中
            for (int j = 0; j < prev.size(); j++) {
                int l = prev[j][0];
                int r = prev[j][1];
                if (i >= l && i <= r)
                    dsu.unite(2 * i, 2 * (i - 1) + j);
                /*
                显然，prev.size()要么是1要么是2
                所以j要么是0要么是1
                这一步是合并i列和i-1列可能产生的连通块
                */
            }
            prev = {{i, i}};
            continue;
        }
 
        // 当前扫描字符为0，此列呈孤立1状态（0001000型）
        std::vector<std::array<int, 2>> nxt = {{0, i - 1}, {i + 1, n - 1}};
        //建新区间（0段）
        for (int j = 0; j < nxt.size(); j++) {
            auto [l, r] = nxt[j];
            dsu.score[2 * i + j] = r - l + 1;
        }
 
        for (int j = 0; j < prev.size(); j++) {
            for (int k = 0; k < nxt.size(); k++) {
                auto [l1, r1] = prev[j];
                auto [l2, r2] = nxt[k];
 
                if (l2 > r1 || r2 < l1)//无交
                    continue;
 
                dsu.unite(2 * i + k, 2 * (i - 1) + j);
            }
        }
        prev = nxt;
    }
 














    ll ans = 0;
    for (int i = 0; i < 2 * n; i++)
        ans = std::max(ans, dsu.score[i]);
    std::cout << ans << "\n";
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
