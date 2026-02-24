#include <bits/stdc++.h>

#define ll long long

void solve() {
    int p, r, c;
    for (int i = 1; i <= 25; i++)
    {
        int tp;
        std::cin >> tp;
        if (tp == 1)
        {
            p = i;
        }
        
    }

    r = std::ceil(1.0 * p / 5);//1.0, not 1
    c = p - 5 * (r - 1);

    int x = std::abs(r - 3);
    int y = std::abs(c - 3);

    std::cout << (x + y) << "\n";
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}