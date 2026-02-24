#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
置 1~n 的树，置 1~n 的排列 pi ，pi 是赋给节点 i 的值（新的参量）
每条边与特定的非负整数二元组 x, y 相关
对于边 edge(u, v) ，u < v，
此边贡献为：
    x 若 pu>pv
    y 若 反之（pu<pv）
排列的值定义为所有边的值之和
求值最大的排列

Sol.
    我们指出，对任意边(u, v, x, y)，都能使其贡献 = max(x, y)
    下面证明：
        我们为每条边赋方向，
            若 x<=y ，方向为u->v
            反之，为v->u
        容易知道，这是有向无环图（DAG, Directed Acyclic Graph）

        我们执行拓扑排序



拓扑排序：
对有向无环图（DAG）的顶点进行线性排序，使得对于任意有向边(u, v)：
序列中，u必出现在v之前
这样的序列可能不唯一，我们将这样的序列称为拓扑序
实现，有多种思路：
    1. 
    不断选择入度为0的点，添加到序列中，再删除其本身及其所有出边
    如此往复即可，直至队列为空
    （BFS，利用队列维护入度为0的点）
    2.
    预处理所有点的入度
    法二与法一相似，区别在于，不是删除出边，
    而是将0入度的点指向的所有顶点的入度减一（减到0则入队）

另外，我们指出，拓扑排序要在无环图中进行
若有环，过程将提前终止，即，0入度队列将在目标序列长度达到节点数前耗尽
这一点可以模拟发现

所以，拓扑排序也能用于判环：
    如果队列为空，但仍有顶点未被加入拓扑排序的结果序列中，说明图中存在环
    事实上，只须判断：
        结果列表的节点数少于总节点数，则说明图中存在环
（一个有向图能够被拓扑排序的充分必要条件是，它是一个有向无环图）


        设得到的拓扑序为：
        ord1, ord2, ..., ordn
        我们令 p[ordi] = i ，即可

    让我们梳理一下：
        对于每条边，其贡献取大
        对于每条边，其贡献只由
            原值对的相对大小关系，与新值对的相对大小关系
                决定
        所以，原图的方向其实并不重要，是无意义的
        我们只关心原值对与新值对的（大小意义上的）相对方向，同向取y，异向取x

        于是，我们构造了这样的有向无环图：
            对于每条边（u->v），
                若要取y，则要（大小意义上）同向
                    因为输入保证 u < v ，所以要pu<pv，
                    这就要求该边的新方向为u'->v'，
                    且前提是规定数值上小->大
                反之，若要取x，就要异向，pu>pv，pv<pu，
                    这就要求该边的新方向为v'->u'，
                    且前提是规定数值上小->大
        那么，如何得到这样的 p 呢？
        答案是拓扑排序
        
        是这样：
        基于贪心，即x/y的选取，我们重构了原图的有向边
        下面，只要依据新图的有向边的流向，从小到大赋值，即可
        而刻画这种流向的，就是拓扑序

        这就是 p[ordi] = i 的理论基础

        于是，问题得以解决

        下面实现
*/

//struct Edge {
//    int u, v, x, y;
//};

//下面的代码，入边向量相关的部分可以省略

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> deg(n, 0);//入度
    std::vector<std::vector<int>> g(n);//入边
    std::vector<std::vector<int>> gg(n);//出边

    //std::vector<Edge> e(n - 1);

    int u, v, x, y;
    for (int i = 0; i < n - 1; i++) {
        std::cin >> u >> v >> x >> y;
        u--, v--;
        if (x > y) {
            g[u].push_back(v);
            gg[v].push_back(u);
            deg[u]++;
        } else {
            g[v].push_back(u);
            gg[u].push_back(v);
            deg[v]++;
        }
    }

    std::queue<int> q;
    for (int i = 0; i < n; i++) {
        if (deg[i] == 0) {
            q.push(i);
        }
    }

    std::vector<int> p(n);

    for (int i = 1; i <= n; i++) {// i 是节点的序号（累加）
        int u = q.front();
        p[u] = i;
        q.pop();

        for (const auto &v : gg[u]) {
            deg[v]--;
            if (deg[v] == 0) {
                q.push(v);
            }
        }
    }

    for (int i : p) {
        std::cout << i << ' ';
    }
    std::cout << '\n';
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