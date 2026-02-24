#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//思维题
//建立模型，再贪心，分类的结论就很明确了，扫一遍累加贡献即可

void solve() {
    ll n, m;
    std::cin >> n >> m;

    std::vector<ll> a(n + 1), b(n + 1);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i] >> b[i];
    }
    a[0] = 0, b[0] = 0;

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        if (((a[i] - a[i - 1]) % 2 == 0) && (b[i] == b[i - 1])) {
            ans += (a[i] - a[i - 1]);
        } else if (((a[i] - a[i - 1]) % 2 != 0) && (b[i] != b[i - 1])) {
            ans += (a[i] - a[i - 1]);
        } else {
            ans += (a[i] - a[i - 1]);
            ans--;
        }
    }

    ans += (m - a[n]);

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