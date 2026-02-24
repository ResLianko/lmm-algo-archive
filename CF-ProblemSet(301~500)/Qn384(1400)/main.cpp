/*
这里的转移似乎没有显式保证振荡条件，但只要列出i，i-1，i-2这三列的dp表和相应的DAG，就能清晰地看出转移的路径，并证明：
非法的路径必定不优，一定会被更优的路径（它合法）所生成的dp值覆盖掉
这就是关键所在
*/

#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*



This is pretty standard dynamic programming problem. 
Let 
    dpi,1 be the maximum total height of team members 
        if the last student taken has the position (i−1,1), 
    dpi,2 is the same 
        but the last student taken has the position (i−1,2) 
and 
    dpi,3 the same 
        but we didn't take any student from position i−1. 
        
Transitions are pretty easy.

                                            ------ 题解



*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1), b(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    std::vector<std::vector<ll>> dp(n + 1, std::vector<ll>(3, 0));
    // 0 lst null
    // 1 lst r1
    // 2 lst r2

    dp[1][0] = 0;
    dp[1][1] = a[1];
    dp[1][2] = b[1];

    for (ll i = 2; i <= n; i++) {
        dp[i][1] = std::max(dp[i - 1][2], dp[i - 1][0]) + a[i];
        dp[i][2] = std::max(dp[i - 1][1], dp[i - 1][0]) + b[i];
        dp[i][0] = std::max(dp[i - 1][1], dp[i - 1][2]);
    }

    //ac
    //std::cout << std::max({dp[n][0], dp[n][1], dp[n][2]});

    //ac
    std::cout << std::max(dp[n][1], dp[n][2]);
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}