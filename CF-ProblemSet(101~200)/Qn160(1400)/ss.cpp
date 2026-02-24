#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n + 1), b(n + 1), p(n + 1), sp(n + 2);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
        p[i] = std::floor(1.0 * a[i] / b[i]);
    }

    if (n == 1) {
        if (p[1] < k) {
            std::cout << "0\n";
            return;
        } else {
            std::cout << k << "\n";
            return;
        }
    }

    sp[n + 1] = 0LL;
    sp[n] = p[n];

    if (sp[n] > k) {
        for (ll i = 1; i < n; i++) {
            std::cout << 0 << ' ';
        }
        std::cout << k << '\n';
        return;
    }

    ll it = -5LL;
    for (ll i = n - 1; i >= 1; i--) {
        sp[i] = p[i] + sp[i + 1];
        if (sp[i] > k) {
            it = i;
            break;
        }
    }

    if (it != -5) {
        for (ll i = 1; i < it; i++) {
            std::cout << 0 << ' ';
        }
        std::cout << k - sp[it + 1] << ' ';
        for (ll i = it + 1; i <= n; i++) {
            std::cout << p[i] << ' ';
        }
        std::cout << '\n';
        return;
    }

    if (sp[1] == k) {
        for (ll i = 1; i <= n; i++) {
            std::cout << p[i] << ' ';
        }
        std::cout << '\n';
        return;
    }

    if (sp[1] < k) {
        for (ll i = 1; i <= n; i++) {
            std::cout << 0 << ' ';
        }
        std::cout << '\n';
        return;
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