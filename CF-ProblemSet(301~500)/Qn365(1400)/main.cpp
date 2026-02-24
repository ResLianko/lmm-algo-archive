#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    int ans = n;

    std::vector<std::vector<int>> dp(n + 1, std::vector<int>(3, 0));

    // dp[1][0] = 
    // dp[1][1] = 
    // dp[1][2] = 

    if (a[1] == 0) {//x x
        //dp[1][0] = dp[1][1] = dp[1][2] = 0;
    } else if (a[1] == 1) {//pe x con v
        //dp[1][0] = dp[1][1] = dp[1][2] = 1;
        //dp[1][0] = 0;
        dp[1][1] = 1;// 1 con
    } else if (a[1] == 2) {//pe v con x
        //dp[1][0] = dp[1][1] = dp[1][2] = 1;
        //dp[1][0] = 0;
        dp[1][2] = 1;
    } else if (a[1] == 3) {//v v
        //dp[1][0] = dp[1][1] = dp[1][2] = 1;
        dp[1][1] = dp[1][2] = 1;
    }

    for (int i = 2; i <= n; i++) {
        if (a[i] == 0) {//x x
            dp[i][0] = std::max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
        } else if (a[i] == 1) {//pe x con v
            dp[i][0] = std::max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
            dp[i][1] = std::max({dp[i - 1][0] + 1, dp[i - 1][2] + 1});
        } else if (a[i] == 2) {//pe v con x
            dp[i][0] = std::max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
            dp[i][2] = std::max({dp[i - 1][0] + 1, dp[i - 1][1] + 1});
        } else if (a[i] == 3) {//v v
            dp[i][0] = std::max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});
            dp[i][1] = std::max({dp[i - 1][0] + 1, dp[i - 1][2] + 1});
            dp[i][2] = std::max({dp[i - 1][0] + 1, dp[i - 1][1] + 1});
        }
    }

    std::cout << (ans - std::max({dp[n][0], dp[n][1], dp[n][2]})) << '\n';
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