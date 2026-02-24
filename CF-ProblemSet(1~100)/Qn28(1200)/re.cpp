#include <bits/stdc++.h>

#define ll long long

void solve() {
    ll x, y, z, k;
    ll a, b, c;
    std::cin >> x >> y >> z >> k;

    ll ans = 0;
    for (a = 1; a <= x; a++)
    {
        for (b = 1; b <= y; b++)
        {
            if ((k % (a * b) == 0) && ((c = k / (a * b)) <= z))
            {
                ll tempAns = (x - a + 1) * (y - b + 1) * (z - c + 1);
                ans = std::max(tempAns, ans);
            }
            
        }
        
    }

    std::cout << ans << "\n";
    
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