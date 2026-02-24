#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

bool ck(ll k, std::vector<ll>& a) {
    if (k == a[1]) {
        return true;
    }

    if (a[2] - a[1] >= k) {
        return true;
    }

    return false;
}

void solve() {
    ll n;
    std::cin >> n;

    ll g;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::sort(++a.begin(), a.end());

    // for (ll i = 1; i <= n; i++) {
    //     if (i == 2) {
    //         g = a[2] - a[1];
    //     } else {
    //         g = std::gcd(g, (a[i] - a[i - 1]));
    //     }
    // }

    ll l = a[1], r = a[2] - 1;
    while (l < r) {
        ll mid = l + (r - l + 1) / 2;
        if (ck(mid, a)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }

    std::cout << l << '\n';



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