#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
【题意】：
给定 n 元正整数序列 a ，拆分为两个非空集 p，q，使得
    gcd(p) = min(q)

【题解】：
对于正整数序列 s ，恒有：
    gcd(s) <= min(s)
记 x = min(a)
必然地，x 至少会出现在min侧和gcd侧中的一个中（当然也可能两侧都有x）

假设x只出现在gcd侧，则gcd(p) <= x < min(q)，这是不合题意的
因此，我们必须让 x 出现在min侧

所以，欲使 YES 成立，我们必须有
    gcd(p) = min(q) = x ( = min(a))

min(q) = x 是容易的，恰如刚才所说，将序列最小值置于min侧即可
至于 gcd(p) = x ：
【 “
        A greedy strategy is:

        to place all multiples of x on the gcd side 
            after removing one occurrence of x. 
        This minimizes gcd 
            while ensuring it remains a multiple of x.
                                                        ” 】
下面，只需 check gcd 侧的最终 gcd 是否是 x
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int p = std::min_element(a.begin(), a.end()) - a.begin();
    /*
    std::min_element(a.begin(), a.end())返回（第一个）最小值的迭代器
        参考：
            Iterator to the smallest element in the range [first, last). 
            If several elements in the range are equivalent to the smallest element, 
            returns the iterator to the first such element. 
            Returns last if the range is empty.
    vec的迭代器是随机访问迭代器，所以
        std::min_element(a.begin(), a.end()) - a.begin()
    是第一个最小元的（零基）索引
    */

    ll g = 0;
    for (int i = 0; i < n; i++) {
        if (i != p && a[i] % a[p] == 0) {
            g = std::gcd(g, a[i]);
        }
    }

    std::cout << ((g == a[p]) ? "YES\n" : "NO\n");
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