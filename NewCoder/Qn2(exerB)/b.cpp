/*
#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll a[505][505];
ll dp[505][505];

void solve() {
    int n, m, s, t;
    std::cin >> n >> m >> s >> t;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> a[i][j];
            dp[i][j] = -60000LL;
        }
    }

    dp[s][1] = a[s][1];

    for (int i = s + 1; i <= n; i++)
    {
        dp[i][1] = dp[i - 1][1] + a[i][j];
    }

    dp[1][1] = 

    for (int i = 1; i <= s - 1; i++)
    {
        dp[i][1] += dp[i - 1][1];
    }
    
    
    
    ll ans = dp[t][m];

    std::cout << ans << '\n';
    
    
    
    
    //give up
    
    
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

*/

//give up
