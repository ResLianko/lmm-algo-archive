#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

ll a[100005], b[100005];

void solve() {
    ll n, x;
    std::cin >> n >> x;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        b[i] = a[i];
    }

    if (x <= (n / 2)) {
        std::cout << "YES\n";
    } else {
        std::sort(a + 1, a + n + 1);
        for (ll i = n - x + 1; i <= 1 + x - 1; i++) {
            if (a[i] != b[i]) {
                std::cout << "NO\n";
                return;
            }
        }
        std::cout << "YES\n";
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