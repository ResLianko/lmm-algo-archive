#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*

*2200 橙构造

    「Attention is all you need」

题意：
    树是无环连通图
    试构造一棵树，
        使得每条边的两个节点之积之和为完全平方数，或报告无解

    即：
        设 E 是边集，要

        S :=   Sig   (u*v) = x^2
             {u,v}∈E

题解：
    很自然地，我们考虑寻找 S = (f(n))^2
        考虑，可否，f(n) = n ，即 S = n^2
    注意到
        对于 n = 5，树
            5-1-2-3-4 满足条件 S = n^2
    即，我们看到，
        T(n) : S = n^2 当 n = 5 时成立
    下面，我们试图令
        T'(n+1) : S' = (n+1)^2
    注意到 S' - S = 2n+1
        我们在构造 T' 时，要新增节点 (n + 1)
        并使得额外引入的加项为 2n+1
    
    我们只须：
        add an edge between 1 and n+1,
        remove the edge between 1 and n,
        add an edge between 2 and n.
    这是因为：
    +(n+1)-n+2n = +2n+1
    
    由数学归纳法，我们就解决了所有的 n >= 5 的情形

    至于实现，只须作图模拟一下，就能清晰地看到：
    共有 n (>=5) 个节点，
    节点 2 直接连接所有的 5~n-1 节点
    2 有一棵直接子树为-1-n，还有一棵为-3-4

    n < 5 的情形都在样例中，直接输出样例即可
    不过，它们其实是容易构造的，见代码

（此外，据题解，f = n + 1 也能构造出类似的一族解）
*/

void solve() {
    int n;
    std::cin >> n;

    if (n == 2) {
        std::cout << -1 << '\n';
        return;
    }

    if (n == 3) {
        std::cout << "3 1\n3 2\n";
        return;
    }

    if (n == 4) {
        std::cout << "2 1\n2 3\n2 4\n";
        return;
    }

    std::cout << "2 1\n2 3\n3 4\n";
    std::cout << "1 " << n << '\n';
    for (int i = 5; i <= n - 1; i++) {
        std::cout << "2 " << i << '\n';
    }
}

/*
p.s.注意力以外的东西：
    至少，我们见识到，
        一般性的构造可以由特殊的构造变换推广而来
        而特殊的构造可以由模拟、分析小样例、guess、注意到、题面暗示...而来
*/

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