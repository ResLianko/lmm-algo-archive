#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
AGC 017 D

题意：

置 1 ~ N 的有根树

A和B轮流操作，A先手
操作如下：
    取一条仍存在的边，删除此边，将树分为2个连通块
    然后，丢弃不含根节点的那一个连通块

若一方无法再执行操作，其立刻输

输出赢家



Sol.

题解提到的所谓 Grundy Number：
    格朗迪数，也称为Grundy数或SG值，
    是组合博弈论中的一个核心概念
        它为博弈游戏中的每一个状态（或局面）
        分配一个非负整数值（通常是0, 1, 2, ...）

    它的核心作用在于：
    将一个复杂的、不规则的博弈，
    转化为一个等价的、规则简单的 Nim 游戏，
    从而可以系统地判断当前状态是“必胜”还是“必败”，
    并找到最优策略

我们计算此树的格朗迪数，若为0，B取胜；否则A取胜

设根节点有 k > 1 个孩子，我们将之分解为 k 棵树
原树的格朗迪数即为 k 棵新树的格朗迪数的异或和

若根节点恰有一个孩子，格朗迪数由如下定理求得

Theorem.
    在有根树的根上附加一条边，并令新增节点为根
    则格朗迪数自增 1
证明从略

于是可以 DFS 求解



这里，我们还想指出一点：

    在经典的 Nim 游戏中，后手有必胜策略，当且仅当异或和为 0

    反之，若所有石子堆的数量异或的结果非零，亦即先手有必胜策略
*/

std::vector<std::vector<int>> graph;
std::vector<int> grundy;

void dfs(int u, int pa) {
    int g = 0;
    for (int v : graph[u]) {
        if (v == pa) {
            continue;
        }
        dfs(v, u);
        g ^= (grundy[v] + 1);
    }
    grundy[u] = g;
}

void solve() {
    int N;
    std::cin >> N;

    graph.resize(N + 1);
    grundy.resize(N + 1);

    for (int i = 0; i < N - 1; i++) {
        int x, y;
        std::cin >> x >> y;

        graph[x].push_back(y);
        graph[y].push_back(x);
    }

    dfs(1, -1);

    if (grundy[1] != 0) {
        std::cout << "Alice\n";
    } else {
        std::cout << "Bob\n";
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