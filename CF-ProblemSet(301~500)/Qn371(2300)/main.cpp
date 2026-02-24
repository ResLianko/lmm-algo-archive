#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const int N = 1e5 + 10;

std::vector<std::vector<int>> g(N);//graph

int color[N];//顶点颜色
int sz[N];//子树大小
int cnt[N];//颜色计数
ll ans[N];//顶点答案

int n;

ll mxcnt, sumcolor;

/*
600 E
*2300

题意：
    给定一棵有根树，1 是根，这棵树的节点已经被着色（颜色用数字表示）
    我们称颜色 c 是子树 v 的主导色，若：
        在子树 v 中，没有其他颜色的出现次数比 c 多

    因此，主导色可能有1个，也可能有2个及以上

    注意，这里的子树包括 v 自身（符合普遍的定义）

    现在，对于每个顶点 v ，求其子树中的主导色的总和


    树上启发式合并


*/

void dfs_sz(int u, int p) {// dfs  O(n) 预处理子树大小
    sz[u] = 1;
    for (int v : g[u]) {
        if (v == p) {
            continue;
        }
        dfs_sz(v, u);
        sz[u] += sz[v];
    }
}



// 添加/删除一个顶点对计数的影响
void add(int u, int p, int delta) {
    int c = color[u];
    cnt[c] += delta;

    if (cnt[c] > mxcnt) {//成为新的唯一主导色
        mxcnt = cnt[c];
        sumcolor = c;
    } else if (cnt[c] == mxcnt) {//作为新的其中一个主导色被添加
        sumcolor += c;
    } else {//并非主导色
        // null
    }

    for (int v : g[u]) {
        if (v == p) {
            continue;
        }
        add(v, u, delta);
    }
}




void dfs(int u, int p, bool keep) {
    int heavy_child = -1, max_sz = -1;

    // 找到重儿子（找到 u 最重的儿子）
    for (int v : g[u]) {
        if (v == p) {
            continue;
        }
        if (sz[v] > max_sz) {
            max_sz = sz[v];
            heavy_child = v;
        }
    }

    // 递归轻儿子，不保留结果
    for (int v : g[u]) {
        if (v == p || v == heavy_child) {
            continue;
        }
        dfs(v, u, false);
    }

    // 递归重儿子，保留结果
    if (heavy_child != -1) {
        dfs(heavy_child, u, true);
    }

    // 加入当前顶点
    int c = color[u];
    cnt[c]++;
    if (cnt[c] > mxcnt) {
        mxcnt = cnt[c];
        sumcolor = c;
    } else if (cnt[c] == mxcnt) {
        sumcolor += c;
    } else {
        // null
    }

    // 加入轻儿子的子树
    for (int v : g[u]) {
        if (v == p || v == heavy_child) {
            continue;
        }
        add(v, u, 1);
    }

    ans[u] = sumcolor;

    if (!keep) {
        add(u, p, -1);
        mxcnt = 0;
        sumcolor = 0;
    }
}









void solve() {
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cin >> color[i];
    }

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        std::cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    dfs_sz(1, 0);// O(n) 预处理子树大小

    dfs(1, 0, true);//main

    for (int i = 1; i <= n; i++) {
        std::cout << ans[i] << " \n"[i == n];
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