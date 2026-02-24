#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    ll l = -1, r = n;

    std::vector<ll> ans;

    for (ll i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            r--;
            ans.push_back(a[r]);
        } else {
            l++;
            ans.push_back(a[l]);
        }
    }

    for (ll i = n - 1; i >= 0; i--) {
        std::cout << ans[i] << ' ';
    }

    std::cout << '\n';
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