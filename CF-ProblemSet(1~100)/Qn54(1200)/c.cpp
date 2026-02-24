//补

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll a[200005];

void solve() {
    int n;
    std::cin >> n;

    //std::vector<int> cnt(31, 0);【这里必须置0】
    std::vector<ll> cnt(32, 0LL);//要访问索引31，就至少要开到32

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
        //取每一位（1 / 0）
        for (int j = 0; j <= 31; j++)
        {
            //右移和取最低位交替进行
            cnt[j] += ((a[i] >> j) & 1);
        }
        
    }

    ll ans = -1;
    for (int i = 0; i < n; i++)
    {
        ll s = 0;
        for (int j = 0; j <= 31; j++)
        {
            //if ((a[i] >> j) & 1 == 1) {  【注意，尽量明确、完备地施加括号】
            if (((a[i] >> j) & 1) == 1) {
                //这里，求异或和，考虑每位的turn on者，每一个turn on者贡献一个2^j
                s += (n - cnt[j]) * (1 << j);
            } else {
                s += (cnt[j]) * (1 << j);
            }
        }

        ans = std::max(ans, s);
        
    }

    std::cout << ans <<'\n';
    
    
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


//upd: 开ll