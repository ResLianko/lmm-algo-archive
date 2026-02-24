#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
一行、一列全为1，其他元素为左邻元素+上邻元素
求 n * n 矩阵中的最大值

数据范围极小，当然可以暴力
但我们仍本能地希望，其有平凡的 O(1) 公式

1  1  1  1
1  2  3  4
1  3  6  10
1  4  10 20

我们不妨将上图看作一个 dp 表，
    表示从左上到该点，只能右行或下行，的路径数
这样一来就很清晰了：
    i行j列，值为 C_{i+j-2}^{i-1}
    这是从总步数中取下行步数得到的组合数

由显然的单调性或者稍加证明，就知 ans = mx = C_{2n-2}^{n-1}

好消息是有O(1)的公式，坏消息是在不打表的前提下似乎没有O(1)的实现
瓶颈在于组合数的求值
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> C(2 * n + 1, std::vector<int>(2 * n + 1));
    C[0][0] = 1;
    for (int i = 1; i <= 2 * n; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
        }
    }

    std::cout << C[2 * n - 2][n - 1];
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}