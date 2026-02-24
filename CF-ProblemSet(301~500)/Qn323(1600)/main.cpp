#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
一道有点电波的蓝构造

题意：
给定 n 长整数组，1 <= a_i <= n，
现要求在数组后，附上 k 个整数（范围1~n），
要求所得数组的 回文子数组 数量最少
（当然，子数组要求连续，类似子串）

题解给的大致构造如下：

Instead of carefully choosing all k elements individually, 
it is sufficient to pick three distinct integers x, y, and z 
and repeat them cyclically — that is, 
append x,y,z,x,y,z,…

Case 1:
    若a是1~n的排列，取前三个数为[x, y, z]即可
Case 2:
    若a不是1~n的排列，
        we can choose x to be any integer that does not appear in a. 
        Let z be the last element of the array, 
        and choose y as any integer different from both x and z. 

下面证明最优性：
    首先，我们有一些简单的观察：
        1. 首先，原数组中的回文子串数是常值
           我们的操作不会对此值作任何增减
        2. 附加数组的每个值都是一个回文串（共k个）
           我们对此同样无能为力，无论如何构造
        3. 采用 xyz xyz xyz 型构造，
           附加数组内部将不存在任何非单元回文串
           譬如 3 2 5 3 2 5 3 2
           我们看到，二元及以上的回文的对称结构是不可能的
于是，现在，我们要做的就只有一件事：
    确定 x, y, z 的值，
    使得横跨原数组和附加数组的回文子串数量最小
    （所谓的 extra palindromic subarrays，额外的回文子数组）
见上：
    case1
        这个额外值为0，最优
    case2
        这个额外值为0，最优
            这个case，讨论一下可能的对称轴，即可证明

手法的确很神奇，
    用互异元素的周期性去破坏对称性，
        依是不是排列而讨论，得到最优构造

实现参考标程，见下

p.s.
具备这种反对称周期性的最小长度就是 3 ，我想这就是本题最核心的代数结构
*/

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> a(n), cnt(n + 1, 0);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        cnt[a[i]]++;
    }

    int x = -1;
    for (int i = 1; i <= n; i++) {
        if (cnt[i] == 0) {
            /* 
            根据题设，数组n长，且范围1~n
            因此，数组不是排列，当且仅当存在频次为0的值
            */
            x = i;
            break;
        }
    }

    if (x == -1) {
        for (int i = 0; i < k; i++) {
            std::cout << (a[(i % 3)]) << ' ';
        }
        std::cout << '\n';
    } else {
        int y = -1;//注意到 n >= 3 ，不难发现这个值 y 总存在
        for (int i = 1; i <= n; i++) if(i != x && i != a[n - 1]) {
            y = i;
            break;
        }

        std::vector<int> v = {x, y, a[n - 1]};

        for (int i = 0; i < k; i++) {
            std::cout << (v[(i % 3)]) << ' ';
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