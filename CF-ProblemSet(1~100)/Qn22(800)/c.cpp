#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    int temp;

    int ans = 0;

    while (n--)
    {
        int partAns = 0;
        for (int i = 0; i < 3; i++)
        {
            std::cin >> temp;
            if (temp == 1)
            {
                partAns++;
            }
            
        }

        if (partAns >=2)
        {
            ans++;
        }
        
        
    }

    std::cout << ans << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();

    return 0;
}