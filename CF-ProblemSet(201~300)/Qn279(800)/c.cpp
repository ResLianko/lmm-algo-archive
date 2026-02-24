#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int mx = -1, mxidx = -1;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] > mx) {
            mx = a[i];
            mxidx = i;
        }
    }

    bool can = true;

    for (int i = 1; i < mxidx; i++) {
        if (a[i] > a[i + 1]) {
            can = false;
        }
    }
    for (int i = mxidx; i < n; i++) {
        if (a[i] < a[i + 1]) {
            can = false;
        }
    }

    if (can) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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