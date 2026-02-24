#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* ₍^. .^₎⟆ */

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> l(n + 1), r(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> l[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> r[i];
    }

    ll ans = 0;

    std::vector<ll> prs(n + 1);

    for (ll i = 1; i <= n; i++) {
        prs[i] = std::min(l[i], r[i]);
        ans += std::max(l[i], r[i]) - std::min(l[i], r[i]);
    }

    std::sort(++prs.begin(), prs.end(), std::greater<ll>());

    ll cnt = 0;

    // prs > 0, for all i

    for (ll i = 1; i <= n; i++) {
        ans += prs[i];
    }

    for (ll i = 1; i < k; i++) {
        ans += prs[i];
    }

    ans++;

    std::cout << ans << '\n';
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