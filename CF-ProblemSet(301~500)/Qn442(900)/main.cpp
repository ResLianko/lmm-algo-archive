#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
本提交用于测试插件功能

本题是简单的贪心模拟
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> h(n + 1 + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> h[i];
    }

    for (ll i = 1; i <= n; i++) {
        if (h[i] < (i - 1)) {
            std::cout << "NO\n";
            return;
        } else {
            h[i + 1] += (h[i] - (i - 1));
        }
    }

    std::cout << "YES\n";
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