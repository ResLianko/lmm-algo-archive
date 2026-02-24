#include <bits/stdc++.h>

#define ll long long

int a[105];

void solve() {
    int n;
    std::cin >> n;

    int tpmax = -1;
    int tpmin = 20000;
    int maxIndex;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] >= tpmax)
        {
            maxIndex = i;
        }
        
        tpmax = std::max(a[i], tpmax);
        tpmin = std::min(a[i], tpmin);

    }

    if (tpmax == tpmin)
    {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n";
        for (int i = 1; i <= n; i++)
        {
            if (i == maxIndex)
            {
                std::cout << 1 << " ";
            } else {
                std::cout << 2 << " ";
            }
            
        }
        std::cout << "\n";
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

//注意到序列gcd不大于序列最小值、单元素序列gcd即为该元素本身，即可作出构造
//注意特判全同况（常序列），max == min