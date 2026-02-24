#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
每个数码独立演化，最终长度等于每一位单独经过m次操作后产生的长度之和
根据演化过程抽象出关键函数并得到递推公式
再dp预处理
*/

const ll M = 1'000'000'007;

const ll MXN = 2e5 + 15;

std::vector<ll> dp(MXN, 0);

void solve() {
    ll n, m;
    std::cin >> n >> m;

    ll ans = 0;

    //std::string s = std::to_string(n);

    while (n) {
        ll d = n % 10;
        n /= 10;

        if (d + m < 10) {
            ans++;
        } else {
            ans += dp[d + m - 10];
        }
        ans %= M;
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    for (ll i = 0; i < 9; i++) {
        dp[i] = 2;
    }
    dp[9] = 3;

    for (ll i = 10; i < MXN; i++) {
        dp[i] = (dp[i - 9] + dp[i - 10]) % M;
    }

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}