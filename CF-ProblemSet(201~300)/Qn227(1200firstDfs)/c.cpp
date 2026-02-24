#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
3D 1200 Apple Tree

let's recall: 
树是无环无重边的连通图

Solution

读完题，思路是显见的
实现参见代码（参考自官方题解）

其中使用到的遍历手段就是大名鼎鼎的 dfs (深搜) 
*/

std::vector<std::vector<ll>> g;
std::vector<ll> cnt;//维护每个节点的子树的叶子节点数

void dfs(ll v, ll p) {//dfs函数接受第一参数v和第二参数p
    // v：当前访问的节点
    // p：当前访问的节点的父亲
    if (g[v].size() == 1 && g[v][0] == p) {//终止条件
    //若v只有一个邻接点，且该邻接点为其父节点
    //则v为叶子结点，cnt置为1
        cnt[v] = 1;
    } else {
        for (auto u : g[v]) {
            if (u != p) {
                dfs(u, v);
                cnt[v] += cnt[u];
                //将子节点u的叶子节点数累加到当前节点的叶子节点数中
            }
        }
    }
}

void solve() {
    ll n, q;
    std::cin >> n;

    g.assign(n, std::vector<ll>());
    //初始化二维向量，使之包含 n 个空（ll）向量

    for (ll i = 0; i < n - 1; i++) {//录入n-1条边
        ll u, v;
        std::cin >> u >> v;
        u--; v--;//转为零基
        g[u].push_back(v);
        g[v].push_back(u);
    }

    cnt.assign(n, 0);

    //==========
    dfs(0, -1);//从根节点开始
    //==========

    std::cin >> q;

    for (ll i = 0; i < q; i++) {
        ll x, y;
        std::cin >> x >> y;
        x--; y--;

        std::cout << cnt[x] * cnt[y] << '\n';
    }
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