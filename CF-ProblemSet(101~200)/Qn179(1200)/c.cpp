#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> v(n + 1), u(n + 1);
    
    for (ll i = 1; i <= n; i++) {
        std::cin >> v[i];
        u[i] = v[i];
    }

    std::sort(++u.begin(), u.end());

    u[0] = v[0] = 0LL;
    for (ll i = 2; i <= n; i++) {
        v[i] = v[i - 1] + v[i];
        u[i] = u[i - 1] + u[i];
    }

    ll q;
    std::cin >> q;

    while (q--) {
        ll flag, l, r;
        std::cin >> flag >> l >> r;

        switch (flag) {
            case 1:
                std::cout << (v[r] - v[l - 1]) << '\n';
                break;
            default:
                std::cout << (u[r] - u[l - 1]) << '\n';
        }
    }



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