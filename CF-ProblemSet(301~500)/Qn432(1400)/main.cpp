#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
Qn.
    置排列 p(1~n) ，构造1~n的无向树，使得
        对于 1 <= u < v <= n
    要求在 p 中 ：u 先于 v 出现

    或者报告无解

Sol.
    令 pre_i 是前缀最小，suf_i 是后缀最大
    于是，若存在 i 使得 pre_{i - 1} > suf_{i} ，立刻无解
    这是显然的

    否则，就有：
    对于一切 i ，有 pre_{i - 1} < suf_{i}

    我们构造 p[i - 1]---pre---suf---p[i]
    因此路径总存在

    这里，请注意，由于相邻的 p[k] 都是连通的，
    我们断言，我们构造出的是一张连通图

    我们知道，连通图必有生成树（题解在此断言有解，我想这不充分）
    下面考虑是否总存在合法生成树

    若存在这样的构造方案，就有解
    事实的确如此
    这样的方案见 Hard Version
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> p(n + 1), pre(n + 1, n), suf(n + 2, 0);
    for (ll i = 1; i <= n; i++) {
        std::cin >> p[i];
        pre[i] = std::min(pre[i - 1], p[i]);
    }
    for (ll i = n; i >= 1; i--) {
        suf[i] = std::max(suf[i + 1], p[i]);
    }

    for (ll i = 1; i <= n - 1; i++) {
        if (pre[i] > suf[i + 1]) {
            std::cout << "No\n";
            return;
        }
    }

    std::cout << "Yes\n";
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}