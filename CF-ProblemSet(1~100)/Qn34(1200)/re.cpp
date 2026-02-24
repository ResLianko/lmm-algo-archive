#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    
    n = unique(a.begin(), a.end()) - a.begin();
    //新的结束迭代器-起始迭代器=新长度

    int ans = n;
    for (int i = 0; i + 2 < n; i++)
    {
        if (a[i] < a[i + 1] && a[i + 1] < a[i + 2]) {
            ans--;
        }

        if (a[i] > a[i + 1] && a[i + 1] > a[i + 2])
        {
            ans--;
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

//容易验证，n == 1 || n == 2 无须特判