#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
读清楚 subarray 和 subsequence ，我们得到结论：
    子数组为所求，当且仅当：
        最左元素为该值的最左出现，且最右元素为该值的最右出现
        （occurrence）
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> l(n + 1, 0), r(n + 1, 0);

    std::map<ll, ll> mpl, mpr;

    std::vector<ll> a(n + 1);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (mpl[a[i]] == 0) {
            l[i] = 1;
            mpl[a[i]] = 1;
        }
    }

    for (ll i = n; i >= 1; i--) {
        if (mpr[a[i]] == 0) {
            r[i] = 1;
            mpr[a[i]] = 1;
        }
    }

    std::vector<ll> pref(n + 1, 0);

    for (ll i = 1; i <= n; i++) {
        pref[i] = pref[i - 1] + l[i];
    }

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        if (r[i] == 1) {
            ans += (r[i] * pref[i]);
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