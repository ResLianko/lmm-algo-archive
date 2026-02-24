#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* 1033 C 神树 */

/*
题意：
我们定义，一棵神树是一棵有根树，其具备 n 个节点，以 1~n 标记（标签）
    Recall: 
        树，是无环连通图，任意两个节点之间有且仅有一条简单路径，而没有回路
        简单路径，要求
            1.顶点不重复，即不存在重复访问的点
            2.边不重复，无向图中隐含于顶点不重复，有向图中需额外保证
            3.有连续性
            （简单路径不包含环（cycle）或自环（self-loop））
                环：
                    一条长度至少为 3 的闭合路径
                    满足起点与终点相同
                    顶点不重复（除起点和终点外）
                    边不重复
                自环：
                    自环是一条连接同一顶点到自身的边
                    自环是最小的环，长度为 1
        有根树，即
            在无根树中钦定一个特殊点（称为根节点），从而定义了节点之间的层次关系
            这就是有根树

接下来，对于一个特定的节点 v ，定义其神性：
    d(v) := the smallest node label 
            on the unique simple path from the root to node v.
（根节点到 v 节点的唯一简单路径上的最小标签）

给定正整数 n 和 m ，试构造一棵 n 节点的神树，使得所有节点的神性和恰为 m
即：

    Sum := Sigma(d(v_i)) == m , for all i : 1 ~ n

若不可能，报告无解

Hint:
对于给定的 n ，考虑 m 的上下界如何；当上下界被取得时，树的结构如何？

Solution.
对于给定的 n ，欲使神树存在，则 m 的上下界分别为 max 和 min
    min = n
    max = n*(n+1) / 2
事实上，我们有如下的介值性：
    Any m∈[min,max] can be achieved 
        similar to exhaustive subset sum with redraws enabled.
（类似于允许重抽的穷举子集和问题）

事实上，上述的可达下确界和可达上确界都是显然的
前者是令 1 为根节点，易知这是理论最小值，且可达
后者只须令最大标签 n 为根节点，
    并令其他所有节点都以 n 为直接父节点（或称直接前驱）即可

因此，接下来讨论的关键只在于如何证明上述的介值性，并给出构造方法



见代码
*/

void solve() {
    ll n, m;
    std::cin >> n >> m;

    if ((m < n) || (m > (n * (n + 1) / 2))) {
        std::cout << "-1\n";
        return;
    }

    ll k = m - n;  // 要调整的 delta （要增加的）

    /*
    Let p=m−n, cur=0, ans = [ ]. 
    Now, we need to select a multiset of n non-negative integers 
        that sum to p.
    (k)
    
    
    */

    std::vector<ll> ans;
    ll cur = 0, s = 0;

    for (ll i = n - 1; i >= 0; i--) {
        if (cur == k) {
            break;
        }
        if (cur + i <= k) {
            cur += i;
            ans.push_back(i + 1);
            s += (i + 1);
        }
    }

    ll ct = ans.size();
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