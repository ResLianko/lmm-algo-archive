#include <bits/stdc++.h>

#define ll long long

void solve() {
    ll n, q;
    std::cin >> n >> q;

    std::vector<ll> a(n + 1);
    std::vector<ll> preSum(n + 1);

    for (ll i = 1; i <= n; i++)
    {
        std::cin >> a[i];
    }
    
    std::sort(a.begin() + 1, a.end(), std::greater<ll>());

    preSum[0] = 0;
    for (ll i = 1; i <= n; i++)
    {
        preSum[i] = a[i] + preSum[i - 1];
    }

    while (q--)
    {
        ll x;
        std::cin >> x;

        auto it = std::lower_bound(preSum.begin() + 1, preSum.end(), x);

        if (it == preSum.end())
        {
            std::cout << "-1\n";
        } else {
            //std::vector 的迭代器是随机访问迭代器
            //所以可以直接 +/- n来指代元素，类似指针
            //std::distance(first, end) 返回 起始迭代器到结束迭代器的元素个数（左含右不含）
            //譬如，传进1位、4位，返回3
            //两个相同位置，返回0
            //可以有负距离
            ll ans = std::distance(preSum.begin(), it);

            std::cout << ans << "\n";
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

//3 8 7 4 3 3 1 1 4 5 9 1 10 50 14 15 22 30 4 1 1 2 3 4 3 1 2 5 4 6
