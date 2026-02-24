#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
我们先前的思路是错误的
的确，a的向心聚集，等价于b的向两边扩散，然而：
    哪些b向左，哪些b向右，却难以确定
    它们中有的优，有的不优

事实上，最优的操作（一定）是，
令所有的某一种元素向某个特定位置（不必是该元素所在的位置）聚集
对两种元素执行上述算法，取小，即可

设这个所谓的特定中心位置的一基索引为 H
然而，这个 H 性质很差，不利于我们计算开销

因此，我们参考题解的做法，置 L 为目标 block 的初索引（最左元素索引）

于是，花费（以a为例）即为
costa = 
    Sig(all a) | {这个a的真索引} - (L + {第i个a的i}) |
        = Sig |pi - (L + i)|
        = Sig |(pi - i) + L|

记 bi = pi - i

现在，唯一的变数就是 L

还记得么？【绝对偏差和在中位数处取得】
这意味着结果即为

    costa = Sig|bi - med(b)|

于是，答案即为 min(costa, costb)

下面实现
*/

void solve() {
    ll n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    std::vector<ll> ba, bb;

    ll ca = 0, cb = 0;

    for (ll i = 1; i <= n; i++) {
        if (s[i] == 'a') {
            ca++;
            ba.push_back(i - ca);
        } else {
            cb++;
            bb.push_back(i - cb);
        }
    }

    ll ma = ca / 2, mb = cb / 2;//零基时如此

    ll ansa = 0, ansb = 0;

    for (ll i = 0; i < ca; i++) {
        ansa += std::abs(ba[i] - ba[ma]);
    }

    for (ll i = 0; i < cb; i++) {
        ansb += std::abs(bb[i] - bb[mb]);
    }

    std::cout << std::min(ansa, ansb) << '\n';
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