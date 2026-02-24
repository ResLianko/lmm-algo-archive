#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* 注意到结论并不难，但实现还是有点巧妙 */

/*
Solution.
首先，注意到
    对于一个偶数，将其最低位（当然是0）变为1，这操作总最优
其次，我们立刻意识到这不是普适的结论
一般地，
    对于单个数值，
        令其最低的 0 位变为 1 ，总最优
于是，我们就能实施 greedy
确切来说：
    对整个数组，
    维护每一个二进制位（position）处的 0 的个数
    再由低位到高位遍历，greedy，直至 0 位耗尽或者 k 耗尽
    （事实上 0 是不会“耗尽”的，但注意数据范围）
*/

ll popcnt(ll x) {
    ll res = 0LL;
    while (x > 0LL) {
        if (x & 1LL == 1LL) {
            res++;
        }
        x >>= 1LL;
    }
    return res;
}

void solve() {
    ll n, k, ans = 0;
    std::cin >> n >> k;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
        ans += popcnt(a[i]);
    }


    /*
    【】【】【】
    这里，我们特别强调一点：
    下面 j 的上限是 <= 60
    反复提交不难发现，若将 60 改为 65/64/63，都将导致 WA
    而 62 却能 AC

    这是因为 j : 0 ~ 62 分析了最低的63位
    而再多分析哪怕 1 位，都将触及 signed long long 的符号位，从而出错
    当然，也可以看作是爆 ll 了
    【】【】【】
    */
    for (ll j = 0; j <= 60; j++) {
        ll bb = (1LL << j);
        for (ll x : a) {
            if ((!(x & bb)) && (k >= bb)) {
                ans++;
                k -= bb;
            }
        }
    }

    std::cout << ans << '\n';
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