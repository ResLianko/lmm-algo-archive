#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
纯思维1600，集齐必要的观察即可解决，参见题解

喵喵题
*/

void solve() {
    ll n, u;
    std::cin >> n >> u;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << "0\n";
        return;
    }

    ll curMx = -5;

    ll idx = -5;

    for (ll i = 1; i <= n; i++) {
        if (i == 1) {
            curMx = a[1] + u;
            idx = 1;
        } else {
            if (a[i] > curMx) {
                curMx = a[i];
                idx = i;
            }
        }
    }

    a[1] += u;

    std::vector<ll> pfSum(n + 1, 0);
    for (ll i = 1; i <= n; i++) {
        pfSum[i] = pfSum[i - 1] + a[i];
    }

    std::vector<ll> sfMx(n + 2, -5);
    for (ll i = n; i >= 1; i--) {
        sfMx[i] = std::max(sfMx[i + 1], a[i]);
    }

    for (ll i = 1; i <= n; i++) {
        if (i == idx) {
            std::cout << 0 << ' ';
            continue;
        }

        if (pfSum[i] >= sfMx[i + 1]) {
            std::cout << (i - 1) << ' ';
            continue;
        }

        std::cout << i << ' ';
    }

    std::cout << '\n';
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