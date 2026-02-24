#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 树上 dp

/*
题意：
给定 1~n 的二叉树，其根节点被感染
下面的过程将发生 n 次：
    step1 : 
        要么，不作任何操作；
        要么，选取一个未删除且未感染的节点，删除其本身及所有与之相连的边
    step2 : 
        感染扩散到所有与已感染节点直接由一条边相连的节点上
        （已感染的仍保持被感染状态）
求最多能拯救多少个节点（注意，被删的节点不计入被拯救的节点）

（It is guaranteed that 
    the graph is a binary tree rooted at 1.）

Sol.
    Hint 1
        We always delete a vertex directly connected to an infected one.
        （这是显见的，出于贪心的想法）
    Hint 2
        Use dp.

Let u1,u2,...,uk be the sequence of removed vertices 
    such that the infection cannot spread anymore. 
If vertex ui was never directly connected to an infected vertex, 
    then we could have deleted its parent instead of ui 
        and we would have got a better solution. 
Hence, we may assume 
    we always delete a vertex directly connected to an infected one.

下面：
    置 dp_i 为：
        节点 i 的子树中我们最多能拯救的节点数
            ------若该节点被感染且我们只在其子树上操作
    
注意到这是二叉树，我们得到转移方程：
    dp_i = max(dp_c1 + s2 - 1, dp_c2 + s1 - 1) [*]

其中，c1 和 c2 是节点 i 的子树，s_j 表示 c_j 子树上的节点数

所求的显然是 dp[1]

下面实现



[*]关于转移方程，这里作一点解释：
    对于i，我们要么删c1而感染c2，要么删c2而感染c1
    考虑前者
        则c1这一支： s1 - 1 得以立刻被拯救（子树c1的节点数除去该子树根节点自身）
        至于c2这一支，自然有 dp_c2 个节点被拯救
    反之同理
*/



// 因为没有开全局静态数组，这里考虑传一下向量引用
void dfs(int p, int q, std::vector<int>& ch, std::vector<int>& dp, std::vector<std::vector<int>>& g) {
    ch[p] = 1;  // 子树 p 的节点数包含自身
    dp[p] = 0;  // dp值置零
    int s = 0;

    for (auto it : g[p]) {  // 对于p（当前处理节点）的所有连边
        if (it != q) {  // 除去其父节点（只对于子节点）
            dfs(it, p, ch, dp, g);  // dfs
            s += dp[it];  // p的所有子节点的dp值之和
            ch[p] += ch[it];  // 维护子节点数的数组 ch
        }
    }
    /*
    正向（首次）访问到 p 时，就会（因为dfs函数体而）置 ch_p 为 1
    而回溯到 p 时，这个初始化不再进行，而是执行ch[p] += ch[it];

    此外，这个dfs没有退出条件，是自然退出的
    这种 dp(当前节点, 父节点) 的写法也很不错
    */

    /*
    注意，在dfs函数体的前部，就有置dp=0，s=0，

    这里，s 表示的是 p的所有子节点的dp值之和
    这一点类比ch的地位即可看出

    p.s. 对于叶子节点，ch==1，dp==0
    */

    for (auto it : g[p]) {
        /*
        从第1个循环退出，进入第2个循环，
        这意味着对于当前被考虑节点 p ，
        其所有子分支都已经被探索（深搜）完毕
        */
        if (it != q) {
            /*
            当前节点 p 的dp值是0，循环中更新mx相当于：
            在其所有子分支中，取最大的 dp_c2 + s1 - 1
            我们再次强调这是二叉树，所以
            ch[it] - 1 就是 s1 - 1 （我们选1，即删1感染2）
            s - dp[it] = s - dp2

            至于为什么要这么写，我想这个写法可能更普适：
            比如适用于多叉树
            */
            dp[p] = std::max(dp[p], s - dp[it] + ch[it] - 1);
        }
    }
}

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> ch(n + 1);
    std::vector<int> dp(n + 1);

    // 邻接表存双向图，如下
    std::vector<std::vector<int>> g(n + 1);
    for (int i = 1; i < n; i++) {// n - 1 条边
        int u, v;
        std::cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    dfs(1, 0, ch, dp, g);  // dp(当前节点, 父节点)

    std::cout << dp[1] << '\n';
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