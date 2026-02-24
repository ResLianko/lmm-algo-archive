#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*

补一下 Qn.C

首先，我们有若干注意：

1.
可以先作所有的擦除操作，再作拆分
    因为，若最优解的产生需要擦除拆分所成的元素，
    则不如直接擦除被拆元素，
    那样，所成的解是最优解的子（可重）集，
    gcd >= gcd(optimal)
    这很好解释，因为向集合中引入新元素，gcd必定不增

2.
固定目标gcd，记为g，则：
    a. 小于 g 的无法拆分而得到g的倍数
    b. g的倍数无需拆分
    c. >= 4g 的值恒可拆分而得到g的倍数
    d. 此外的 < 4g 的其他值恒不可拆分而得到g的倍数
上面的性质只须简单纸上模拟即可证明

3.
至此，解法已经明晰了
    从大到小枚举 g：
        对于 >= 4g 的值，以及 g 的任何倍数（确切来说是g/2g/3g），
            我们都不加注意，因为它们都能经>=0步拆分而化为g的倍数
            而拆分操作是不限次数的
        对于其余值，若个数 cntBad <= k ，则合法

4.
实现
    见代码
*/

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> a(n + 1);

    std::vector<int> f(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        f[a[i]]++;
    }

    std::vector<int> pf(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        pf[i] = pf[i - 1] + f[i];
    }

    for (int g = n; g >= 1; g--) {
        // 一旦 cntBad <= k （合法），立刻输出结果
        int q = std::min(n, (4 * g - 1));
        int cntBad = pf[q];
        if (q >= 3 * g) {
            cntBad -= (f[3 * g] + f[2 * g] + f[g]);
        } else if (q >= 2 * g) {
            cntBad -= (f[2 * g] + f[g]);
        } else if (q >= g) {
            cntBad -= (f[g]);
        } else {
            cntBad -= 0;
        }
        if (cntBad <= k) {
            std::cout << g << '\n';
            return;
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