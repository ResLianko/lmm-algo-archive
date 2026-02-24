#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << 1 << '\n';
        return;
    }

    std::sort(a.begin(), a.end());

    ll ans = 1;

    //std::vector<ll> ans;

    //ans.push_back(0);

    ll curlen = 0;

    for (ll i = 0; i < n - 1; i++) {
        //if (a[i + 1] - a[i] >= k) {
        //    ans.push_back(i + 1);
        //}
        curlen += (a[i + 1] - a[i]);
        if (curlen >= k) {
            ans++;
            curlen = 0;
        } else {
            continue;
        }
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}