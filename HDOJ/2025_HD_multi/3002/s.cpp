#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
【题意】：
在 N 天里，a 每天取一个值 ai
现在施加如下要求：
1）全程，a值单调不降，即a1<=a2<=...<=aN
2）每天，ai值不得低于一个下界bi
3）每天，ai值不得高于一个上界ci
其中，2和3可以统一写为
    for all i, we have bi <= ai <= ci

问是否存在一种方案，使得
    Sigma a = M
（注意是所有 a 求和恰好为 M ，不是第 N 天 a 为 M ）



【Solution】：
存在 i < j 使得 bi > cj 时无解（数据只保证同天bk <= ck）
由此，对于第 i 天的 ai：
    可达下确界：Ii = max(1~i)b
    可达上确界：Si = min(i~n)c
判断每一天是否 I <= S ，若否，立刻无解
在上面的条件满足的前提下，
只要 Sigma I <= M <= Sigma S 就判对
（容易证明，我们总可以通过调整得到 Sigma == M ）
下面实现
*/

void solve() {
    ll n, M;
    std::cin >> n >> M;

    ll bmin = 10000000;
    ll bmax = -5;
    bool can = true;
    std::vector<ll> b(n + 1), c(n + 1), I(n + 1), S(n + 1), bm(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
        bmin = std::min(bmin, b[i]);
        bm[i] = bmin;
        bmax = std::max(bmax, b[i]);
        I[i] = bmax;
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> c[i];
        if (bm[i] > c[i]) {
            can = false;
        }
    }

    if (!can) {
        std::cout << "NO\n";
        return;
    }

    ll cmin = 10000000;
    for (ll i = n; i >= 1; i--) {
        cmin = std::min(cmin, c[i]);
        S[i] = cmin;
    }

    ll l = 0, h = 0;
    for (int i = 1; i <= n; i++) {
        if (I[i] > S[i]) {
            std::cout << "NO\n";
            return;
        }
        l += I[i];
        h += S[i];
    }

    if (l <= M && M <= h) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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