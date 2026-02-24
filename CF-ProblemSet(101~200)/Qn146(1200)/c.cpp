#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<int> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    if (k == n) {
        std::cout << a[k - 1] << '\n';
        return;
    }

    if (k == 0) {
        if (a[0] == 1) {
            std::cout << "-1\n";
            return;
        } else {
            std::cout << 1 << '\n';
            return;
        }
    }

    if (a[k - 1] == a[k]) {
        std::cout << "-1\n";
        return;
    }

    std::cout << a[k - 1] << '\n';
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