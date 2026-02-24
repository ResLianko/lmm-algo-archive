#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 不等式约束 & 双指针贪心匹配

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> q(n + 1), r(n + 1);

    for (ll i = 1; i <= n; i++) {
        std::cin >> q[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> r[i];
    }

    std::sort(++q.begin(), q.end(), std::greater<ll>());
    std::sort(++r.begin(), r.end());

    ll rr = 1;
    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        if ((r[rr] + 1) * (q[i] + 1) <= (k + 1)) {
            ans++;
            rr++;
        }
        if (rr > n) {
            break;
        }
    }

    std::cout << ans << '\n';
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