#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
一道蓝构造

首先，我们考虑顺次填数，譬如：
1234
5612
3456

在这样的策略下，我们看到：
    1.前两个规则显然满足
    2.
        水平相邻两数总相差1
        竖直相邻两数：
            在上者设为 p（ 1 <= p <= k , p = p % k ）
            在下者则为 (p + m) % k
            不难发现，
                当 m % k == 0 时，p == q，
                否则，p != q

这意味着，下面我们只须考虑 m % k == 0 时的解
而这是不那么难的

譬如：
3412 3412
2341 2341
1234 1234

见代码
*/

//int a[200005][200005];

/*
有点意思
    用 C 风格静态二维数组会 MLE
    可以用二维向量，能 AC
        （当然，更好的方案是直接输出，
        反正我们是从上到下从左到右构造的，
        这样空间复杂度更是低得多）
*/

void solve() {
    int n, m, k;
    std::cin >> n >> m >> k;

    std::vector<std::vector<int>> a(n + 1, std::vector<int>(m + 1));

    if (m % k == 0) {
        for (int i = 1; i <= n; i++) {
            int f;
            if (i % k == 0) {
                f = k;
            } else {
                f = i % k;
            }
            for (int j = 1; j <= m; j++) {
                if (f % k == 0) {
                    a[i][j] = k;
                } else {
                    a[i][j] = f % k;
                }
                f++;
            }
        }
    } else {
        int cnt = 1;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (cnt % k == 0) {
                    a[i][j] = k;
                } else {
                    a[i][j] = cnt % k;
                }
                cnt++;
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cout << a[i][j] << ' ';
        }
        std::cout << '\n';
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