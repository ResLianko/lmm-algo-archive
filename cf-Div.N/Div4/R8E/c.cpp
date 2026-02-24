#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//0000000000000

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n), cnt(n + 1, 0);

    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
        cnt[a[i]]++;
    }

    for (ll i = 1; i <= n; i++) {
        if (cnt[i] % k != 0) {
            std::cout << 0 << '\n';
            return;
        }
    }

    std::vector<ll> tgt(n + 1);

    for (ll i = 1; i <= n; i++) {
        tgt[i] = cnt[i] / k;
    }

    std::vector<ll> wds(n + 1, 0);

    ll ans = 0, l = 0;

    for (ll r = 0; r < n; r++) {
        wds[a[r]]++;
        while (wds[a[r]] > tgt[a[r]] && (l <= r)) {
            wds[a[l]]--;
            l++;
        }
        ans += (r - l + 1);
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