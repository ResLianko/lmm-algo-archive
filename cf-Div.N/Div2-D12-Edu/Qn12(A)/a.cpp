#include <bits/stdc++.h>

#define ll long long

void solve() {
    int a, b, c;
    std::cin >> a >> b >> c;

    if ((a + b + c) % 3 != 0)
    {
        std::cout << "NO\n";
        return;
    }

    int eachD = (a + b + c) / 3;
    
    int fromC = 2 * eachD - a - b;

    if (((c - fromC) == eachD) && (eachD >= a) && (eachD >= b))
    {
        std::cout << "YES\n";
        return;
    }
    
    std::cout << "NO\n";
    return;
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
注意到卡牌总数必被3整除，且目标状态的每副牌数量都能求
然后保证两点
    1. A和B的牌量不大于目标牌量（每副牌）：因为a和b是不减的
    2. C能贡献，甚至我们说，恰好贡献一定量（C需要贡献的量）的牌以后，C余下的恰为目标量
*/