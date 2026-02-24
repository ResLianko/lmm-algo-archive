#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
I. 切排列

题意：
给定两个 1~n 的排列 A 和 B ，试将A排列变为B排列
可以执行：
    首先，将A排列切成 k 段
    然后，将这 k 段按任意顺序拼接起来，得到B排列
问 k_min

Solution.
容易知道，若令 B 的序为“标准顺序”，那么：
我们只须统计A中有多少个（对于B标准序）并非“连续递增”的元素（事实上是二元相邻对）
以 1 为初值（显然，至少有 1 块），累加上面的值，即得最小 k 值

很好，思路清晰，但是如何实现呢

注意，置std::pair向量，再依second排序，这是没有什么道理的，而且破坏了连续性

正解是：
    依 A1 A2 ... (An) 顺次考虑，找到 Ai 在 B 中出现的位置 P{Ai}
    若 P(A{i+1}) != P(A{i}) + 1
    则说明A{i}&A{i+1}在B中不是连续递增的，应当分段
时间复杂度：O(n)

最后一个问题，怎么在 O(n) 时间内实现上面的统计

这可以由一个额外的 p 数组实现，见代码
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1), p(n + 1);

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    for (int i = 1; i <= n; i++) {
        int tpB;
        std::cin >> tpB;
        p[tpB] = i;//注意到 A 和 B 是排列
    }

    //特判
    if (n == 1) {
        std::cout << "1\n";
        return;
    }

    int ans = 1;
    for (int i = 2; i <= n; i++) {
        if (p[a[i]] != (p[a[i - 1]] + 1)) {
            ans++;
        }
    }

    std::cout << ans << '\n'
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