#include <bits/stdc++.h>

#define ll long long

ll a[2005];

void solve() {
    int n;
    std::cin >> n;

    if (n % 2 == 0) {

        ll ans = 0;
        int times = n / 2;
        while (times--)
        {
            ll t1, t2;
            std::cin >> t1 >> t2;
            ans = std::max(t2 - t1, ans);
        }

        std::cout << ans << "\n";

    } else {
        
        //x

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