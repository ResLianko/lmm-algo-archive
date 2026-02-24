#include <bits/stdc++.h>

#define ll long long

ll a[2005];
ll delta[2005];

void solve() {
    int n;
    std::cin >> n;

    std::cin >> a[1];

    if (n == 1)
    {
        std::cout << 1 << "\n";
        return;
    }

    if (n == 2)
    {
        ll tp;
        std::cin >> tp;

        std::cout << std::ceil(1.0 * tp - a[1]) << "\n";
        return;
    }
    
    

    for (int i = 2; i <= n; i++)
    {
        std::cin >> a[i];
        delta[i] = a[i] - a[i - 1];
    }

    std::sort(delta + 2, delta + n + 1);

    std::cout << delta[n - 1] << "\n";

    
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

//WA
//choose two 【white】 cells i and j，这意味着【不能重复染色】
//没读出这一点就是我的错因
