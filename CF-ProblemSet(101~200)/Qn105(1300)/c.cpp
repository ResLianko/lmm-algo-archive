#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    if (k >= n) {
        std::cout << "1\n";
        return;
    }

    //int sup = (int)(sqrt(n)) + 5;
    //sup = std::min(sup, k);

    /*
    int sup = std::min((n / 2), k);

    if (n % 2 == 0) {
        if ((n / 2) <= k) {
            std::cout << (2) << '\n';
            return;
        } else {
            for (int i = sup; i >= 1; i--)
            {
                if (n % i == 0) {
                    std::cout << (n / i) << '\n';
                    return;
                }
            }
        }
    } else {
        sup = (sup % 2 == 0) ? (sup - 1) : sup;
        for (int i = sup; i >= 1; i -= 2)
        {
            if (n % i == 0) {
                std::cout << (n / i) << '\n';
                return;
            }
        }
    }
    */



/* 题解 */

    /*

If Polycarp buys a packages of b shovels and gets exactly n shovels in total, then a⋅b=n, that is, a and b are divisors of n. 
Then the problem reduces to the following, you need to find the maximum divisor of the number n not greater than k. 

To do this, iterate over all the numbers x from 1 to √n (inclusive) and check whether n is divisible by x. 
If so, then x and n/x — are both divisors of n and you can use them to try to improve the answer.

    */

    int ans = n;

    for (int j = 1; j * j <= n; j++)
    {
        if (n % j == 0) {
            if (j <= k) {
                ans = std::min(ans, n / j);
            }

            if (n / j <= k) {
                ans = std::min(ans, j);
            }
        }
    }

/*
有点妙的
题解方法的优越性在于以被平方数为基准，作平方，控制迭代范围
这样无疑比从 sqrt(n) 往下一个一个迭代要高效得多

这个做法基于如下的事实

1）
若 j 是因子，则 (n/j) 也是因子
如果我们（不妨）称之为共轭因子，那么
对于每一对这样的共轭因子，其中偏小的那个都不大于 sqrt(n)

2）
显然，如上的方法能覆盖所有不大于 k 的因子，从而取出最大

by the way，这题应该是没法二分的
*/











    std::cout << ans << '\n';
    








    

    //估计要T，交一发看看
    //果然
    //体感运行时间略多于两秒，遂改为从sup向下遍历（而非从n），果然很快
    //WA2

    //upd: 正整数的最大非自身因子应该不小于 floor(n / 2) ，而非 sqrt(n)
    
    //upd: TLE on test 2

    //分奇偶优化看看

    //没用




/*

    for (int i = sup; i >= 1; i--)
    {
        if (n % i == 0) {
            std::cout << (n / i) << '\n';
            return;
        }
    }

*/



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