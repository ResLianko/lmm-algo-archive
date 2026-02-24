#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
关于博弈，参见题解
可惜赛时没有注意到所有的推导

关于实现，见代码
*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n + 1), b(n + 1);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    std::vector<ll> L(n + 1), R(n + 1);
    // L : 以i结尾的最大非空子数组和
    // R : 以i开头的最大非空子数组和

    for (ll i = 1; i <= n; i++) {
        if (i == 1) {
            L[i] = a[i];
        } else if (i > 1) {
            if (L[i - 1] <= 0) {
                L[i] = a[i];
            } else if (L[i - 1] > 0) {
                L[i] = L[i - 1] + a[i];
            }
        }
    }
    for (ll i = n; i >= 1; i--) {
        if (i == n) {
            R[i] = a[i];
        } else if (i < n) {
            if (R[i + 1] <= 0) {
                R[i] = a[i];
            } else if (R[i + 1] > 0) {
                R[i] = R[i + 1] + a[i];
            }
        }
    }

    if (k % 2 == 0) {
        //WA
        //ll ans = *std::max_element(L.begin(), L.end());
        
        //AC
        //ll ans = *std::max_element(++L.begin(), L.end());

        // or

        ll ans = -1'0000'0000'0000'0000;
        for (ll i = 1; i <= n; i++) {
            ans = std::max(ans, L[i] + R[i] - a[i]);
        }

        std::cout << ans << '\n';
    } else {
        ll ans = -1'0000'0000'0000'0000;
        for (ll i = 1; i <= n; i++) {
            ans = std::max(ans, L[i] + R[i] - a[i] + b[i]);
        }
        std::cout << ans << '\n';
    }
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