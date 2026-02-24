#include <bits/stdc++.h>

#define ll long long

int a[105];

void solve() {
    int n, p, q, temp;

    std::cin >> n;

    std::cin >> p;
    for (int i = 1; i <= p; i++)
    {
        std::cin >> temp;
        a[temp] = 1;
    }
    
    std::cin >> q;
    for (int i = 1; i <= q; i++)
    {
        std::cin >> temp;
        a[temp] = 1;
    }

    for (int i = 1; i <= n; i++)
    {
        if (a[i] == 0)
        {
            std::cout << "Oh, my keyboard!\n";
            return;
        }
        
    }

    std::cout << "I become the guy.\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    
    return 0;
}