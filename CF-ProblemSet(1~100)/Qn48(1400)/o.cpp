/*
Solution.

Let's denote by k 
    the number of sheep in the string, 
and by x1,x2,…,xk (1≤x1<x2<…<xk≤n) 
    their positions in the string.

Note that in the optimal solution the sheep with the number 

                        m=⌈n/2⌉             （尽可能中间的位置）

will not make moves. 

// n 是空间上的总长度

This can be proved by considering the optimal solution in which 
the sheep with the number m makes at least one move 
and come to the conclusion that this solution is not optimal. [1]

Consider sheep with numbers from i=1 to n. 
Then the final position of the i-th sheep will be 
                x_m − m + i                                    [2]
and the answer will be 
                k
                ∑ |x_i − (x_m − m + i)|
               i=1
*/

/*
[1]
这可能涉及所谓
    最小化绝对偏差和

    n
min ∑ |x_i - a|
   i=1

在a取mid(x的中位数)时取得最小

Proof.
(partly ref: zhihu)
不妨设数列递增
|x_1 - a|+|x_n - a|在x1<=a<=xn的时候取到最小；
|x_2 - a|+|x_n-1 - a|在x_2<=a<=x_n-1的时候取到最小；
依此类推，（假设n为奇数）最后只剩|mid - a|，
在a=mid的时候取最小值
所有条件取交集，a取中位数的时候所求值最小

事实上，无论奇偶，无论顺序，应当有这样的结论：
    对于几何上（均匀或不均匀）排列为一行的若干元素x_i，
    其距离和式
        Sigma |x_i - a|
    min在a尽可能取在中间位置的情形下取得
    其中a属于{x_i}为题设之一

    譬如 1 2 3 4 5 的 3
         1 2 3 4 5 6 的 3 或 4
    
        这也即是题解中的
            m=⌈n/2⌉
            （？）

“为了最小化移动距离，羊的最终排列位置应该以羊的中位数位置为中心
这是因为中位数位置到其他位置的距离之和是最小的”

[2]不必太关注这个诡异的公式

*/

//考虑

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::vector<int> pos;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '*')
        {
            pos.push_back(i);
        }
        
    }

    int m = pos.size();

    if (m <= 1 || m == n)
    {
        std::cout << 0 << "\n";
        return;
    }
    
    int indexMid = m / 2;
    int median = pos[m / 2];//羊的中间位

    ll ans = 0;

    /*
    for (int i = 0; i < m; i++)
    {
        ans += (std::abs(median - 1 - pos[i])) - (std::abs((indexMid - i)) - 1);
    }
    */

        // 计算每只羊的移动距离
        for (int i = 0; i < m; i++) {
            // 第 i 只羊的目标位置
            int target_position = median - (indexMid - i);//无论该羊在中位羊的左、右
            ans += std::abs(pos[i] - target_position);
        }

    std::cout << ans << "\n";

}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}