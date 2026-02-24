//二维前缀和

/*
赛时思路非常清晰，可惜完全不会实现
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

const int MAXN = 500;//下面的 +1 指出，我们的讨论采用一基索引
ll prefSum[MAXN + 1][MAXN + 1];//全局，已自动初始化为0

ll n, m, k;//global

ll check(ll i, ll mx) {
	return std::min(std::max(i, 0LL), mx);
}

ll pref(ll i, ll j) {
	return prefSum[check(i, n)][check(j, m)];
}

void solve() {
    std::cin >> n >> m >> k;

    k--;//ATTENTION

    std::vector<std::string> mine(n);
    ll all_gold = 0;//统计总金子数，以便后续减去最小损失数

    for (ll i = 0; i < n; i++) {
        std::cin >> mine[i];
        for (ll j = 0; j < m; j++) {
            all_gold += (mine[i][j] == 'g');
        }
    }

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            prefSum[i + 1][j + 1] = prefSum[i + 1][j] + prefSum[i][j + 1] - prefSum[i][j] + (mine[i][j] == 'g');
            /*
            这里说明两点：
            1.这里DP，构造二维前缀和数组，只须简单地作图，其构造思路就立刻得以明晰（容斥原理）
                我们得到左上（1行1列）到右下（i行j列）的子矩阵的元素和
            2.虽然prefsum是一基的，但是mine是零基的，这就是为什么我们用mine[i][j] == 'g'而非mine[i+1][j+1] == 'g'
            */
        }
    }

    ll ans = all_gold;
    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if (mine[i][j] == '.') {
                //   ( ]
                ll a = i - k;
                ll b = i + k + 1;
                ll c = j - k;
                ll d = j + k + 1;

                ans = std::min(ans, (pref(b, d) - pref(a, d) - pref(b, c) + pref(a, c)));
                //访问时也用容斥原理
            }
        }
    }

    std::cout << all_gold - ans << '\n';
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