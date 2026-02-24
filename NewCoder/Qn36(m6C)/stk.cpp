#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
【题意】--------------------------------------------------------
For a permutation P, def f(P) as follows:
    function f(P):
        stack = []

        for element in P:
            while stack is not empty and stack.top() > element:
                stack.pop()
            stack.push(element)

        return the size of stack
给定 n ，求和：
    (f(P'))^3
对于所有可能的 n 长排列

结果对 998244353 取模

【题意重述】-----------------------------------------------------
给定n，
求所有n!种排列执行（非严格）递增单调栈后，
单调栈的大小的三次方的和
答案取模

（注意到是排列，非严格递增单调栈等价于递增单调栈）

【Solution】-----------------------------------------------------------
本题的解法大致有两派，
一是由完全的思维与数学递推来导出
二是考虑所谓第一类斯特林数及其生成函数
但总的来说，这道题的核心是数学递推

下面的解法参考民间题解（官解太敷衍了，语焉不详）

令 f(n, i) 为所有可能的 n 长排列中 f(P) = i 的个数
或者，清晰起见，我们还是记
    g(n, i) 为所有可能的 n 长排列中 f(P) = i 的个数
于是，所求答案即为
    S(n) = Sigma{i : 1 ~ n} g(n, i) * (i^3)
其中，i 的意义是 f(P) ，即某一排列的剩余元素个数
系数 g(n, i) 当然就是 i 对应的频次
（这里请注意，S(n) 是关于 n 的函数，同时也是我们要回答的问题）
（即，T 个 query ，每个都给出一个 n ，求对应的 S(n)）

下面是一个引理：
    某数被保留，当且仅当其右侧的所有数都大于该数
我们看到，某数左侧的数并不影响该数的去留

（待补）
*/

void solve() {
    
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