#include <bits/stdc++.h>

#define ll long long

void solve() {
    int xc, yc, k;
    std::cin >> xc >> yc >> k;
    //别再写 std::cin >> xc, yc, k; 了......

    if (k % 2 != 0)
    {
        for (int i = -((k - 1) / 2); i <= ((k - 1) / 2); i++)
        {
            std::cout << (xc + i) << " " << (yc + i) << "\n";
        }
        
    } else {
        for (int i = -(k / 2); i < 0; i++)
        {
            std::cout << (xc + i) << " " << (yc + i) << "\n";
        }
        for (int i = 1; i <= (k / 2); i++)
        {
            std::cout << (xc + i) << " " << (yc + i) << "\n";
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