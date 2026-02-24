#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const int M = 998244353;

int c[810][810], a[410][410];

std::map<int, std::vector<std::pair<int, int>>> gs;
//从 标签 到 具有该标签的点们 的映射

void solve() {
    int N;
    std::cin >> N;

    int n = 2 * N + 5;



    //这是 dp 预计算组合数的板子
    //基于我们高中所熟悉的递推式：
    // C_i^j = C_{i-1}^{j} + C_{i-1}^{j-1}
    c[0][0] = 1;
    for (int i = 1; i <= n; i++) {
        c[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % M;
        }
    }



    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            std::cin >> a[i][j];
            gs[a[i][j]].push_back({i, j});
        }
    }



    ll ans = 0;



    for (auto& g : gs) {
        auto& vec = g.second;
        int k = vec.size();

        if (k <= N) {
            for (int i = 0; i < k; i++) {
                int x1 = vec[i].first, y1 = vec[i].second;
                for (int j = 0; j < k; j++) {
                    int x2 = vec[j].first, y2 = vec[j].second;
                    if (x2 >= x1 && y2 >= y1) {
                        int dx = x2 - x1;
                        int dy = y2 - y1;
                        ans += (c[dx + dy][dx] % M);
                        ans %= M;
                    }
                }
            }
        } else {
            std::vector<std::vector<ll>> dp(N, std::vector<ll> (N, 0));
            for (auto& p : vec) {
                dp[p.first][p.second]++;//单点自身有一条路径
            }

            for (int i = 0; i < N; i++) {
                for (int j = 0; j < N; j++) {
                    if (dp[i][j] != 0) {
                        if (i + 1 < N) {
                            dp[i + 1][j] = (dp[i + 1][j] + dp[i][j]) % M;
                        }
                        if (j + 1 < N) {
                            dp[i][j + 1] = (dp[i][j + 1] + dp[i][j]) % M;
                        }
                    }
                }
            }

            for (auto& p : vec) {
                ans += (dp[p.first][p.second]) % M;
                ans %= M;
            }
        }
    }

    std::cout << ans << '\n';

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