#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n), b(n);

    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    for (ll i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    ll ra = 0, rb = 0;

    ll po = 0, ne = 0;

    for (ll i = 0; i < n; i++) {
        if (a[i] == 1 && b[i] != 1) {
            ra++;
        } else if (b[i] == 1 && a[i] != 1) {
            rb++;
        } else if (a[i] == 0 || b[i] == 0) {
            continue;
        } else if (a[i] == 1 && b[i] == 1) {
            po++;
        } else if (a[i] == -1 && b[i] == -1) {
            ne++;
        }
    }

    ll all = po + ne;  // cnt

    if (std::abs(ra - rb) >= all) {
        std::cout << std::min(ra, rb) + po << '\n';
        return;
    } else {
        ll tot = ra + rb + po - ne;
        // 涉及负数的向下取整不能用整型截断
        //std::cout << (tot / 2) << '\n';

        if (tot >= 0) {
            std::cout << (tot / 2) << '\n';
        } else {
            tot = -tot;
            tot = (tot + 1) / 2;
            tot = -tot;

            std::cout << tot << '\n';
        }
    }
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