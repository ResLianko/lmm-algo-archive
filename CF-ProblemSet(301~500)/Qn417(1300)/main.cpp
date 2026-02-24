#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

ll n, h;

bool ck(ll k, std::vector<ll>& a) {
    std::vector<ll> tp(a.begin(), a.begin() + k);
    std::sort(tp.begin(), tp.end(), std::greater<ll>());
    ll s = 0;
    for (ll i = 0; i < k; i += 2) {
        s += tp[i];
    }
    if (s <= h) {
        return true;
    } else {
        return false;
    }
}

void solve() {
    //ll n, h;
    std::cin >> n >> h;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    //std::sort(a.begin(), a.end());

    ll l = 1, r = n;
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
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}