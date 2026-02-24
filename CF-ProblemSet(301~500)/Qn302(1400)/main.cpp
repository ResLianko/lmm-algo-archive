#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, x;
    std::cin >> n >> x;

    if (n == 2) {
        std::cout << 2 << ' ' << 1 << '\n';
        return;
    }

    if (x == n) {
        std::cout << n << ' ';
        for (int i = 2; i < n; i++) {
            std::cout << i << ' ';
        }
        std::cout << 1 << '\n';
        return;
    }

    if (n % x == 0) {
        std::vector<int> a(n + 1);
        for (int i = 1; i <= n; i++) {
            a[i] = i;
        }
        a[1] = x;
        a[n] = 1;
/*
        int p = x;
        while (p + x != n) {
            a[p] = a[p + x];
            p += x;
        }
        a[p] = n;
*/

        /*
        做假了
        事实上，我们需要的是如下的最长连续整除序列
        x | x' | x'' | x''' | ... | n
        而其实现近乎暴力，但是很有道理，下面我们将看到这一点
        以下参考标程：
        */

        while (x < n) {
            for (int i = x * 2; i <= n; i += x) {
                if (n % i == 0) {
                    a[x] = i;
                    x = i;
                    break;
                }
            }
        }

        /*
        解释一下为什么我们自小而大找到一个合法值就将其纳入结果位点序列，
        而没有采取复杂的dp方法之类
        应当注意到，从x到n的最长连续整除序列，
        其具备一种嵌套关系，
        可以看作是不断向集合引入（自小到大的）因子而生成的

        换言之，
        其每一项都是 n / k 的素因子可重集中取出若干元素而生成的val
        （或者说n的因子，但将k视为"1"）
        我们只不过是求得了 val 相异的全部取法，这势必最长
        这取法就是从左到右不断引入最小因子

        不过，注意，引入最小是为了字典序最小
        如果没有这个要求，最长列其实并不唯一
        */

        for (int i = 1; i <= n; i++) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
    } else {
        std::cout << -1 << '\n';
        return;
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