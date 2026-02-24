#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：

给定一个（各不相同的）数对集合 S ，每个数对，保证第二元素严格大于第一元素
首先
    将各个数对视为数轴上的线段，定义
    f(S) 是这些区间的并集的长
又或
    将各个数对视为图的无向边，定义
    g(S) 是满足条件的节点数，条件如下：
        1.节点必须在至少一个简单环上
        2.上述环，要求环上至少有3个节点
现要求取 S 的子集 S' ，使得 maximize: { f(S') - g(S') }
输出被选中的数对的索引



Solution.

从greedy的角度出发，
    我们希望f尽可能大（最大可达原集合的并集的长）
            g尽可能小（最小可为0）
幸运的是，这是可以做到的

一种手法是并查集维护生成森林（to use DSU to maintain the generate forest）
这里从略

另一种朴素的 【 O(n^2) 】 解法如下：

    【】我们考虑破坏所有的环【】

如何破坏呢？答案是【剔除所有被（其他区间）包含的区间】
（注意，这里都指单个区间，而不是它们的并）

这里，我们应当证明两点：
    1.该操作对总的并集长没有削减
        这是显然的
    2.该操作能破坏所有三元及以上的简单环【*】
        Proof.
            It can be proven that 
            there are no cycles with a length greater than or equal to 3 in the graph.
            If there is a cycle, 
            note it as x1→x2→x3→...→x1, 
            we can always find x_{i−1} < x_{i} > x_{i+1}, 
            where either [x{i−1}, x{i}] ⊆ [x{i+1},x{i}] or [x{i+1},x{i}] ⊆ [x{i−1},x{i}].
            At this point, we have deduced the contradiction, 
            so there are no cycles with a length greater than or equal to 3 in the graph.



【*】也就是说，【若存在三元简单环，必有区间嵌套关系】，上面我们证明了这个定理，从而其逆否命题为真

下面的实现就很直接了
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1), b(n + 1);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i] >> b[i];
    }

    std::vector<ll> ck(n + 1, 1), ans;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            if (i == j) {
                continue;
            }
            if (a[j] <= a[i] && b[i] <= b[j]) {
                ck[i] = 0;
            }
        }
        if (ck[i]) {
            ans.push_back(i);
        }
    }

    ll m = ans.size();

    std::cout << m << '\n';
    for (int i = 0; i < m; i++) {
        std::cout << ans[i];
        if (i == m - 1) {
            std::cout << '\n';
        } else {
            std::cout << ' ';
        }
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