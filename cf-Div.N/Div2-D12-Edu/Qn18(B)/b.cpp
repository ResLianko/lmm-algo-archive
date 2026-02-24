#include <bits/stdc++.h>

#define ll long long

int a[100005];

void solve() {
    int n, k;
    std::cin >> n >> k;
    int tp;

    int theMax = -1;
    int theMin = 1000000005;

    ll tt = 0;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> tp;
        a[i] = tp;
        tt += tp;
        theMax = std::max(theMax, tp);
        theMin = std::min(theMin, tp);
    }

    int n_max = 0;
    int n_min = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == theMax)
        {
            n_max++;
        }

        
        
    }
    
    

    if ((theMax - theMin) > (k + 1))
    {
        std::cout << "Jerry\n";
    } else if(((theMax - theMin) == (k + 1)) && (n_max>1)) {
        std::cout << "Jerry\n";
    } else {

        if (tt % 2 == 0)
        {
            std::cout << "Jerry\n";
        } else {
            std::cout << "Tom\n";
        }
        
    }
    
    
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
首先，注意到
在双方都采取最优策略的情形下，T在 (max-min) 相对 k 充分大时（注意边界条件的取得），立刻输
反之，在双方都采取最优策略（optimal）的情形下，只会把max-min的值往下压，不会再出现k条件的不合法
此时，只有可能苹果耗尽，触发一方落败，此时，输赢仅由总苹果数（注意不是苹果组数！）的奇偶决定

一个极其关键的问题（这导致我赛时WA了3发，第四发才pass）在于这一条特判

    } else if(((theMax - theMin) == (k + 1)) && (n_max>1)) {

即，初始max-min恰为k+1时，若max只有一个，T只须于max取一个，则max-min降为k，不会立即输
而若max有多个（两个及以上），T 即使 于max取一个：
    max-min也会保持k+1，使得T立即输（而不是去讨论奇偶！）
*/