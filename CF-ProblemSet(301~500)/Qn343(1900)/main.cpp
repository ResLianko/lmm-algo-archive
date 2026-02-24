#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
    给定连通无向图，删除一边，使得连通点对最少

Sol.
    一个很自然的想法是，最初全连通，所以我们要创造尽可能多的割裂点对
    如果没有桥，答案就是最初情形的连通点对数
    如果有桥，设删除桥后得到的两个分量大小是a和b
    于是，割裂点对数为 a*b 
    因为a+b=n，所以由均值不等式，当a和b最接近时，取得最优

    可惜的是，我们似乎没有手段轻松地判定这一点

    那么，考虑正向地：
        无桥情形仍然简单，答案就是 n(n-1)/2
        有桥时，依然设删除桥后得到的两个分量大小是a和b
            则连通点对数为 cntPair = a(a-1)/2 + b(b-1)/2
    （事实上这里由均值不等式我们仍有方才的结论，只是没有用罢了）

    至此，我们得到一个暴力解法：
        只须遍历所有的桥，并求得桥两端的分量大小即可
        如此以后，cntPair 就能 O(1) 求得，并予以取小
        这不会比 对 std::abs(a-b) 取小 更慢

    那么，如何实现判桥和分量统计呢？

    为此，我们引入大名鼎鼎的 Tarjan 算法（见代码）

    Def.
        对于连通图 G =(V,E)
        若 E′ ⊆E 且 G′ =(V,E∖E′)（即从 G 中删去 E′ 中的边）不是连通图
        则 E′ 是图 G 的一个 边割集 (edge cut)
        大小为 1 的边割集又被称作 桥 (bridge)
    
    桥一定是搜索树（dfs的搜索生成树）中的边，且一个简单环中的边都不是桥

    思路非常清晰，我们要在无重边（<-题面说的）无向图中求割边（即，桥）
    即采用tarjan算法（中的一个）

    时间戳
    对图执行 dfs ，依每个节点第一次被访问的时间顺序，或者说x实际被访问的时间点，
    我们得到时间戳的概念，记 dfn[x] ，取值在 1 ~ n

    搜索树
    深搜，每个节点只访问一次，取所有发生递归的边(x,y)，即x->y是对y的首次访问
    我们得到搜索树（若不要求连通，我们得到搜索森林）

    追溯值
    low[x] := “x 通过无向边，能回溯到的最早时间点”
    或者说，其是以下节点的时间戳的最小值：
        1. subtree(x)中的节点（搜索树中以x为根的子树中的节点）
        2. 通过一条不在搜索树上的边，能够到达subtree(x)的节点
    再或者，我们给出第3种说法：
        low[x] 存储的是不经过其父亲能到达的最小的时间戳

    Thm.
        对于搜索树上的边（u父，v子） (u, v) : 
            若 dfn[u] < low[v]
            则 (u, v) 是桥
        因为这意味着 v 及其后代无法通过任何路径回到 u 或其祖先
*/

ll n, m, ans;

// 时间戳计数器
ll timer; 

// 建无向图
std::vector<std::vector<ll>> g;

// 时间戳，最早追溯值，连通分量大小
std::vector<ll> dfn, low, sz;

void Tarjan_dfs(ll u, ll p) {
    timer++;
    dfn[u] = timer;
    low[u] = timer;

    sz[u] = 1;

    for (ll v : g[u]) {
        if (v == p) {//排除父亲分支
            continue;
        }

        if (dfn[v] == 0) {//未访问过的孩子分支
            Tarjan_dfs(v, u);
            sz[u] += sz[v];
            low[u] = std::min(low[u], low[v]);

            //判桥
            if (dfn[u] < low[v]) {
                ll a = sz[v];
                ll b = n - a;
                ll newAns = (a * (a - 1) / 2) + (b * (b - 1) / 2);
                ans = std::min(ans, newAns);
            }
        } else {//访问过的孩子分支
            low[u] = std::min(low[u], dfn[v]);
        }
    }
}

void solve() {
    std::cin >> n >> m;

    g.assign(n + 1, std::vector<ll>());
    dfn.assign(n + 1, 0);
    low.assign(n + 1, 0);
    sz.assign(n + 1, 0);

    timer = 0;
    ans = n * (n - 1) / 2;

    for (int i = 1; i <= m; i++) {
        int u, v;
        std::cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    Tarjan_dfs(1, -1);

    std::cout << ans << '\n';
}

// O(n + m)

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