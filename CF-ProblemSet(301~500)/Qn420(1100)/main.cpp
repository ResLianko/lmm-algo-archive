#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, x;
    std::cin >> n >> x;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::sort(++a.begin(), a.end(), std::greater<ll>());

    ll dt = 0, ans = 0;

    ll w = 0;

    for (ll i = 1; i <= n; i++) {
        if (a[i] >= x) {
            dt += (a[i] - x);
            w++;
        } else if (a[i] < x) {
            if (dt >= (x - a[i])) {
                ans++;
                dt -= (x - a[i]);
            } else {
                break;
            }
        }
    }

    std::cout << ans + w << '\n';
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