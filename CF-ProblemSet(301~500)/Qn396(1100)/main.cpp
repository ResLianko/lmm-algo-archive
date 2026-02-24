#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
暴力模拟是平方的，势必超时
但如果使之带上某种记忆，似乎能优化不少
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::vector<ll> vis(n + 1, 0);

    ll ans = 0;

    // for (ll st = 1; st <= n; st++) {
    //     if (vis[st]) {
    //         continue;
    //     } else {
    //         ll p = st;
    //         ll score = 0;
    //         while (p <= n) {
    //             score += a[p];
    //             p += a[p];
    //             // 这里应当可以再优化
    //             // 先看看这样能不能过

    //             // 不能


    //         }
    //         ans = std::max(ans, score);
    //     }
    // }

    /*
    以上忘打vis了，没打 T on 3，打了也 T on 3
    */

    // 考虑反向 dp

    std::vector<ll> dp(n + 1, 0);

    //dp[n] = a[n];

    for (ll i = n; i >= 1; i--) {
        if (vis[i]) {
            continue;
        }

        ll p = i;

        ll score = 0;

        while (p <= n) {
            if (vis[p]) {
                score += dp[p];
                dp[i] = score;
                break;
            } else {
                // if first vis &&
                if (p + a[p] > n) {
                    dp[p] = a[p];
                }
                vis[p] = 1;
                score += a[p];
                p += a[p];
            }
        }
    }

    for (ll i = 1; i <= n; i++) {
        ans = std::max(ans, dp[i]);
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}