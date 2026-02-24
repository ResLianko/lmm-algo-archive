#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 01 背包
// dp[x] 表示重量不超过 x 时的最大价值

void solve() {
    int n, w;
    std::cin >> n >> w;

    std::vector<int> w(n), v(n);
    for (int i = 0; i < n; i++) {
        std::cin >> w[i] >> v[i];
    }

    std::vector<ll> dp(w + 1, 0);

    for (int i = 0; i < n; i++) {
        for (int j = w; j >= w[i]; j--) {
            dp[j] = std::max(dp[j], dp[j - w[i]] + v[i]);
            //对于每个物品，
            //要么不选（保持原值），
            //要么选（dp[j-w[i]]+v[i]）
        }
    }

    std::cout << dp[w] << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}



