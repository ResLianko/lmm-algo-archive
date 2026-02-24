#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
注意到连续2次及以上的同类操作不会带来新状态，是无效的
我们断言，只须交替进行两类操作，即可得到状态全集

当n为偶时，考察单个元素，易见其具有4步的周期
为奇时，周期是2n

考虑暴力模拟，直至一个周期
（
这个cnt的维护是O(1)的，
而验证原序列的再次出现则是O(n)的，
这服从我们一贯的认知：
一个额外的观察，可能带来巨大的运行时间/编码时间的优化
）

遗憾的是，我们还要验证其是否sorted，所以这里的O(n)好像还是不能避免

下面实现，复杂度大概是n^2的，但会带有一些常数
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> p(2 * n + 1);

    for (int i = 1; i <= 2 * n; i++) {
        std::cin >> p[i];
    }

    int step1 = 5000, step2 = 5000;

    if (n % 2 == 0) {
        bool EQ1 = false;
        for (int i = 1; i <= 4; i++) {
            if (i % 2 == 0) {
                for (int j = 1; j <= n; j++) {
                    std::swap(p[j], p[j + n]);
                }
            } else {
                for (int j = 1; j <= (2 * n - 1); j += 2) {
                    std::swap(p[j], p[j + 1]);
                }
            }

            bool eq1 = true;

            for (int j = 1; j <= 2 * n; j++) {
                if (p[j] != j) {
                    eq1 = false;
                    break;
                }
            }

            if (eq1) {
                step1 = (i == 4) ? 0 : i;
                EQ1 = true;
                //break;
            }


        }

        //注意，这里序列已经还原

        bool EQ2 = false;

        for (int i = 1; i <= 4; i++) {
            if (i % 2 != 0) {
                for (int j = 1; j <= n; j++) {
                    std::swap(p[j], p[j + n]);
                }
            } else {
                for (int j = 1; j <= (2 * n - 1); j += 2) {
                    std::swap(p[j], p[j + 1]);
                }
            }

            bool eq2 = true;

            for (int j = 1; j <= 2 * n; j++) {
                if (p[j] != j) {
                    eq2 = false;
                    break;
                }
            }

            if (eq2) {
                step2 = (i == 4) ? 0 : i;
                EQ2 = true;
                //break;
            }
        }



        if (EQ1 || EQ2) {
            std::cout << std::min(step1, step2) << '\n';
            return;
        } else {
            std::cout << -1 << '\n';
            return;
        }


    } else {
        bool EQ1 = false;
        for (int i = 1; i <= 2 * n; i++) {
            if (i % 2 == 0) {
                for (int j = 1; j <= n; j++) {
                    std::swap(p[j], p[j + n]);
                }
            } else {
                for (int j = 1; j <= (2 * n - 1); j += 2) {
                    std::swap(p[j], p[j + 1]);
                }
            }

            bool eq1 = true;

            for (int j = 1; j <= 2 * n; j++) {
                if (p[j] != j) {
                    eq1 = false;
                    break;
                }
            }

            if (eq1) {
                step1 = (i == 2 * n) ? 0 : i;
                EQ1 = true;
                //break;
            }


        }

        //注意，这里序列已经还原

        bool EQ2 = false;

        for (int i = 1; i <= 2 * n; i++) {
            if (i % 2 != 0) {
                for (int j = 1; j <= n; j++) {
                    std::swap(p[j], p[j + n]);
                }
            } else {
                for (int j = 1; j <= (2 * n - 1); j += 2) {
                    std::swap(p[j], p[j + 1]);
                }
            }

            bool eq2 = true;

            for (int j = 1; j <= 2 * n; j++) {
                if (p[j] != j) {
                    eq2 = false;
                    break;
                }
            }

            if (eq2) {
                step2 = (i == 2 * n) ? 0 : i;
                EQ2 = true;
                //break;
            }
        }



        if (EQ1 || EQ2) {
            std::cout << std::min(step1, step2) << '\n';
            return;
        } else {
            std::cout << -1 << '\n';
            return;
        }


    }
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

//ac

//其实代码量可以降到一半，因为n的奇偶两况差别很小，只须预先计算常数
//c = 4 / 2n
//即可
//懒得改了