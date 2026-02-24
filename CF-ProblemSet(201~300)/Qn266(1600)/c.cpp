#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
给定 n 排列 p ，置数组 a ，ai 可选置为 pi 或 2n-pi 
求最小逆序数
*/

/*
考虑 pi = 1 ，若 ai = 1 ，则含 i 的逆序对为：
1 i / 2 i / ... / i-1 i
因为 ai 是最小元

cntA = i - 1

若 ai = 2n-1 ，则含 i 的逆序对为：
i i+1 / ... / i n
因为 ai 是最大元

cntB = n - i

The key observation is 
    the number of inversions containing i is only related to ai, 
    and completely unrelated to other elements.

于是，我们考虑贪心，取 min(cntA, cntB) ，
再除去 1 ，化归为一个 size = n - 1 的子问题

很容易看出这是不重不漏的，我们能依此直接得到原问题的解

下面考虑如何实现：

我们这样模拟：

对原数组的每个元素求得其左侧的更大值数li和其右侧的更大值数ri
累加 min(li, ri)

考虑题解的 n^2 实现
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> p(n);
    for (int i = 0; i < n; i++) {
        std::cin >> p[i];
    }

    int ans = 0;

    for (int i = 0; i < n; i++) {
        int l = 0, r = 0;
        for (int j = 0; j < n; j++) {
            if (p[j] > p[i]) {
                if (j < i) {
                    l++;
                } else {
                    r++;
                }
            }
        }
        ans += std::min(l, r);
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