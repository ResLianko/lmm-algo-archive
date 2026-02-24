#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int a[25];
int b[25];

void solve() {
    int n;
    std::cin >> n;

    if (n <= 3)
    {
        for (int i = 1; i <= n; i++)
        {
            std::cin >> a[i];
        }

        std::cout << "YES\n";
    } else {
        std::cin >> a[1];
        b[1] = a[1];
        for (int i = 2; i <= n; i++)
        {
            std::cin >> a[i];
            b[i] = a[i] - a[i - 1];
        }

        bool ok = true;
        for (int i = 1; i <= n; i++)
        {
            if (b[i] < 0 && i != 2 && i != 3 && i != 5 && i != 9 && i != 17)
            {
                ok = false;
            }
            
        }
        
        if (ok)
        {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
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