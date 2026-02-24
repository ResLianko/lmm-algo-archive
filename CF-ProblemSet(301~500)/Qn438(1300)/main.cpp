#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
化归为考虑带限制的最大子段和是否小于全局和
*/

void solve() {
    ll n;
    std::cin >> n;

    ll tot = 0;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        tot += a[i];
    }

    std::vector<ll> L(n + 1), R(n + 1);
    for (ll i = 1; i <= n - 1; i++) {
        if (i == 1) {
            L[i] = a[i];
        } else {
            if (L[i - 1] <= 0) {
                L[i] = a[i];
            } else {
                L[i] = L[i - 1] + a[i];
            }
        }
    }
    for (ll i = n - 1; i >= 1; i--) {
        if (i == n - 1) {
            R[i] = a[i];
        } else {
            if (R[i + 1] <= 0) {
                R[i] = a[i];
            } else {
                R[i] = R[i + 1] + a[i];
            }
        }
    }

    // //dbg
    // for (ll i = 1; i <= n - 1; i++) {
    //     std::cout << L[i] << ' ';
    // }
    // std::cout << '\n';
    // for (ll i = 1; i <= n - 1; i++) {
    //     std::cout << R[i] << ' ';
    // }
    // std::cout << '\n';

    ll mxlimseg = a[1];
    for (ll i = 1; i <= n - 1; i++) {
        ll it = L[i] + R[i] - a[i];
        mxlimseg = std::max(mxlimseg, it);
    }

    for (ll i = 2; i <= n; i++) {
        if (i == 2) {
            L[i] = a[i];
        } else {
            if (L[i - 1] <= 0) {
                L[i] = a[i];
            } else {
                L[i] = L[i - 1] + a[i];
            }
        }
    }
    for (ll i = n; i >= 2; i--) {
        if (i == n) {
            R[i] = a[i];
        } else {
            if (R[i + 1] <= 0) {
                R[i] = a[i];
            } else {
                R[i] = R[i + 1] + a[i];
            }
        }
    }

    // //dbg
    // for (ll i = 2; i <= n; i++) {
    //     std::cout << L[i] << ' ';
    // }
    // std::cout << '\n';
    // for (ll i = 2; i <= n; i++) {
    //     std::cout << R[i] << ' ';
    // }
    // std::cout << '\n';

    for (ll i = 2; i <= n; i++) {
        ll it = L[i] + R[i] - a[i];
        mxlimseg = std::max(mxlimseg, it);
    }



    if (tot > mxlimseg) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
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