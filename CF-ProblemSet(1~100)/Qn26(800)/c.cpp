#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n, k;
    std::cin >> n >> k;

    int t = 240 - k;

    if ((5 * n * (n + 1) / 2) <= t) {
        std::cout << n << "\n";
        return;
    }
    
    for (int i = 0; i <= n; i++)
    {
        if ((5 * i * (i + 1) / 2) > t)
        {
            std::cout << (i - 1) << "\n";
            return;
        }
        
    }
    
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}