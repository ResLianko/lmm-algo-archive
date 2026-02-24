#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
我们定义，block 是其中所有值都等于数组长的数组
    譬如 [3 3 3] [1] [4 4 4 4]
并称一个数组是 整洁的 ，若：
    其可由任意数量（possibly zero）的 blocks 拼接而来
    （当然，空数组是整洁的）

现给定一个 n 长数组，求其最长整洁子序列的长度



Solution.

hint 1 ：考虑 dp
hint 2 ：若令某索引在子列中，则存在唯一最优转移（容易知道，这个最优性是由 dp 数组的单调不减性立刻保证的）
*/

/* Ref: ynm */

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::vector<ll> dp(n + 1, 0);
    std::vector<std::vector<int>> pos(n + 1, std::vector<int>());//每个内层向量为   零基   空向量

    for (int i = 1; i <= n; i++) {
        pos[a[i]].push_back(i);

        // dp: 维护最长整洁子序列的长
        if (pos[a[i]].size() >= a[i]) {
            dp[i] = std::max(dp[i - 1], (dp[     pos[   a[i]   ][   pos[a[i]].size() - a[i]   ] - 1     ])        +        (a[i]));//请注意，对于零基向量，其 .size() 是末索引+1
        } else {
            dp[i] = dp[i - 1];
            //若目前 pos[a[i]].size() < a[i] ，即a[i]在此前缀中的出现次数 < a[i]
            //则a[i]必不在此前缀区间的最长整洁子序列中
        }

        //{*}:
        /*
        1.
        If ai is not selected in the neat subsequence, 
        we simply use dp(i−1) to update dp(i);
        2.
        If ai is selected in the neat subsequence, 
        【【【the subsequence must end with ai elements equal to ai】】】. 
        
        Since the dp array is monotone(单调的)[1], 
        we should greedily find the ai-th largest index x in [a1,…,ai] 
            where ax=ai, 
            and use dp(x−1)+ai to update dp(i).

        The resulting dp(i) is max(dp(i−1),dp(x−1)+ai).



        [1]:
        It's obvious that dp(0)≤dp(1)≤…≤dp(n).
        */
    }

    std::cout << dp[n] << '\n';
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