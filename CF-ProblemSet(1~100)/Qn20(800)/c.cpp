#include <bits/stdc++.h>

#define ll long long

int a[105];

/*
非常纯粹的贪心
不过做完发现其实没必要开数组
*/

void solve() {
    int n, r;
    std::cin >> n >> r;

    int ans = 0;
    int single = 0;

    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] % 2 == 0) {
            ans += a[i];
        } else {
            ans += a[i] - 1;
            single++;
        }
        
    }

    if (single <= r - (ans / 2)) {
        std::cout << (ans + single) << "\n";
    } else {
        std::cout << ((2 * r) - single) << "\n";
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