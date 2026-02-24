#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//从左往右，扫描，贪心，最后化归一下，就知道要维护tot/mx

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << 0 << '\n';
        return;
    }

    //std::vector<ll> dts;

    ll tot = 0, mx = 0;

    for (int i = 2; i <= n; i++) {
        if (a[i] < a[i - 1]) {
            //dts.push_back(a[i - 1] - a[i]);

            tot += (a[i - 1] - a[i]);
            mx = std::max(mx, a[i - 1] - a[i]);

            a[i] = a[i - 1];
        }
    }

    std::cout << tot + mx << '\n';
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