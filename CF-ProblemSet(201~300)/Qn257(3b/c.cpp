#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::map<ll, ll> mp;

    std::vector<std::pair<ll, ll>> q;

    ll sum = 0;

    while (k--) {
        ll b, c;
        std::cin >> b >> c;

        mp[b] += c;
        sum += c;
    }

    for (auto p : mp) {
        q.push_back({p.first, p.second});
    }

    ll sz = q.size();

    if (sz <= n) {
        std::cout << sum << '\n';
        return;
    }

    std::sort(q.begin(), q.end(), [](std::pair<ll, ll> a, std::pair<ll, ll> b) {
        return a.second > b.second;
    });

    ll ans = 0;

    for (ll i = 0; i < n; i++) {
        ans += q[i].second;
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