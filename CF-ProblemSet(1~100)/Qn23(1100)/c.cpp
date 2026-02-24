#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n, d;
    std::cin >> n >> d;

    std::cout << "1 ";

    if ((d % 3 == 0) || (n >= 3))
    {
        std::cout << "3 ";
    }

    if (d == 5)
    {
        std::cout << "5 ";
    }
    
    /* 7 */
    if ((d == 7) || (n >= 3))
    {
        std::cout << "7 ";
    }
    

    if ((d == 9) || ((d % 3 == 0) && (n >= 3)) || (n >= 6))
    {
        std::cout << "9 ";
    }
    
    std::cout << "\n";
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

/*
这是一道数论

并注意到数据范围，要判断的可能是一个超级大数，去存储、表示、运算它几乎是不可能的
所以，只能求诸一般的数学判定方法

其主要基于以下结论：
0）任何整数被1整除
1）整数被3整除，当且仅当（iff）各位数字之和被3整除（据此讨论d和n的情况）
2）（末位不为0的）整数被5整除，当且仅当末位为5
3）整数被9整除，当且仅当各位数字之和被9整除

4）棘手的是被7整除的条件

先给出题解的方法
probably the trickiest case: a number is divisible by 7 iff, 
when this number is split into blocks of 3 digits (possibly with the first block shorter than 3 digits), 
the sign-alternating sum of these blocks is divisible by 7. Like, 1234569 is divisible by 7 because 
(1−234+569) is divisible by 7. 
If we apply this rule to our numbers from the problem, we can use the fact that when n≥3, 
the number can be split into several blocks of length 6, and each such block changes the alternating sum by 0. 
So, if n≥3 or d=7, our number is divisible by 7.

然后是我的方法
考虑由1~9的某个数码 d 重复n! ( := s ) 次而来的整数

p = dd...dd
  = d(11...11)
  = d(99...99)(1/9)
  = d(10^s - 1)(1/9)

d = 7时当然7|p
d != 7 时，不难发现，7 | p，当且仅当
    7 | (10^s - 1)

通过编写程序，我们发现，
从s = 1开始，10^s % 7 取得的余数是有周期性的
【3 2 6 4 5 1】【3 2 6 4 5 1】【3 2 6 4 5 1】...

所以，要 7 | (10^s - 1)
即要s为6的倍数，即要n>=3
问题就得以解决

那么，最后一个疑点，为什么10的幂次模7的余数具有周期性
事实上，当余数回归 1 ，这一点是很自然的
*/