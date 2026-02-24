#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

bool ck(ll x, std::vector<ll>& a, ll n, ll k) {
    ll cnt = 1;
    ll p = 0, tot = 0;
    while (true) {
        p++;

        //debug(p)
        
        if (p > n) {
            break;
        }

        if (a[p] > x) {
            return false;
        }
        
        tot += a[p];
        if (tot <= x) {
            continue;
        } else {
            cnt++;
            p--;
            tot = 0;
        }
    }
    
    if (cnt <= k) {
        return true;
    }
    return false;
}

void solve() {
    ll n, k;
    std::cin >> n >> k;
    
    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    
    ll l = 1LL;
    ll r = 1e17;
    
    while (l < r) {
        ll mid = l + (r - l) / 2;
        if (ck(mid, a, n, k)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    
    std::cout << l << '\n';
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