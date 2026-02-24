#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n, k;
    std::cin >> n >> k;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    if (k >= 2) {
        std::sort(a, a + n);
        std::reverse(a, a + n);

        ll cost = 0;
        for (int i = 0; i < k + 1; i++)
        {
            cost += a[i];
        }

        std::cout << cost << "\n";
        return;
    } else {
        ll left = a[0];
        ll right = a[n - 1];

        std::sort(a, a + n);

        ll max = a[n - 1];

        if (a[n - 1] == a[n - 2]) {
            if ((left == max) || (right == max))
            {
                ll ans = 2 * max;
                std::cout << ans << "\n";
                return;
            }

            ll ans = std::max(left + max, right + max);
            std::cout << ans << "\n";
            return;
        } else {
            if (left == max)
            {
                ll ans = max + a[n - 2];
                std::cout << ans << "\n";
                return;
            }

            if (right == max)
            {
                ll ans = max + a[n - 2];
                std::cout << ans << "\n";
                return;
            }
            
            ll ans = std::max(max + right, max + left);
            std::cout << ans << "\n";
            return;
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

//关键有二
/*
一是看出k >= 2时，考虑前k+1大的值，必能取他们的和为答案
二是对k = 1的若干情形作特别讨论
*/