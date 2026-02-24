#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    int tp;
    int p = 0;
    for (int i = 1; i <= 2 * n; i++)
    {
        std::cin >> tp;
        if (tp == 1)
        {
            p++;
        }
        
    }

    if (p % 2 == 0)
    {
        std::cout << "0 ";
    } else {
        std::cout << "1 ";
    }

    if (p <= n)
    {
        std::cout << p << "\n";
    } else {
        std::cout << (2 * n - p) << "\n";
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