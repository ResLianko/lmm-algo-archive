#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int n;
    std::cin >> n;

    ll tp;
    ll sum = 0;
    ll cntOdd = 0;

    ll theMax = -1;
    for (int i = 1; i <= n; i++)
    {
        std::cin >> tp;
        sum += tp;
        if (tp % 2 != 0)
        {
            cntOdd++;
        }
        theMax = std::max(theMax, tp);
        
    }

    if (cntOdd == n || cntOdd == 0)
    {
        std::cout << theMax << "\n";
        return;
    }
    

    std::cout << (sum - cntOdd + 1) << '\n';


    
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