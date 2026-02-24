#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    /*
    int n;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    std::sort(a, a + n);

    for (int i = 0; i < n - 1; i++)
    {
        a[i + 1] -= a[i];
    }
    
    if (a[n - 1]) {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n";
    }
    */
    /*
    看上去很巧妙的greedy，可惜是错的
    5
    1000000000 1000000000 1000000000 1000000000 1000000000
    前两号数各去掉一半，消去三号数，然后前两号相消、后两号相消，即为反例（WA5）
    */
    /*
    There are 2 things needed to be possible to make all elements zero:

    1: The sum of the elements must be even.

    2: The biggest element have to be less or equal than the sum of all the other elements.

    If both are true, the answer is "YES", otherwise "NO".
    */
    /*
    题解对于相关充要性并未予以证明
    这里，最关键而棘手的部分只在于要证明

            对于满足条件的情形，我们实施第一组（用于消除max而为0的）操作，
            那么，总存在这样一组操作，使余下的新序列也满足条件
        
        下面我给出证明

        Proof.
        只需在第一轮抵消进程中，先将余下诸数的最大值降到余下诸数的次大值（这总是能做到的）
        然后维护这二者不变，转而抵消余下的（<=次大值的）数
        余下数若足够，证毕
        若不够，依各关键量初始状态的奇偶性讨论，容易看出总能同时削减上述二者（各1单位）从而维护这二者相等，证毕
        以上


    */
    int n, tp;
    std::cin >> n;
    ll sum = 0;
    int theMax = -1;
    for (int i = 0; i < n; i++)
    {
        std::cin >> tp;
        sum += tp;
        theMax = std::max(theMax, tp);
    }

    ll rest = sum - theMax;

    if ((sum % 2 == 0) && (rest >= theMax))
    {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}