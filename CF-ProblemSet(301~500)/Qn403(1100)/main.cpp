#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    bool fd = false;
    int len = 1000000;

    // for (int i = 1; i < n; i++) {
    //     for (int j = i + 1; j <= n; j++) {
    //         if (std::abs(a[i] - a[j]) <= 1) {
    //             fd = true;
    //             len = std::min(len, (j - i + 1));
    //         }
    //     }
    // }



    // std::vector<int> pMx(n + 1), pMn(n + 1), sMx(n + 1), sMn(n + 1);

    // for (int i = 1; i <= n; i++) {
    //     if (i == 1) {
    //         pMx[i] = a[i];
    //         pMn[i] = a[i];
    //     } else {
    //         pMx[i] = std::max(pMx[i - 1], a[i]);
    //         pMn[i] = std::min(pMn[i - 1], a[i]);
    //     }
    // }
    // for (int i = n; i >= 1; i--) {
    //     if (i == n) {
    //         sMx[i] = a[i];
    //         sMn[i] = a[i];
    //     } else {
    //         sMx[i] = std::max(sMx[i + 1], a[i]);
    //         sMn[i] = std::min(sMn[i + 1], a[i]);
    //     }
    // }



    for (int i = 1; i <= n; i++) {
        int mn = 1000000, mx = -5;
        for (int p = i - 1; p >= 1; p--) {
            mx = std::max(mx, a[p]);
            mn = std::min(mn, a[p]);
            if ((a[i] >= mn && a[i] <= mx) || (a[i] + 1 >= mn && a[i] + 1 <= mx) || (a[i] - 1 >= mn && a[i] - 1 <= mx)) {
                len = std::min(len, (i - p + 1));
                fd = true;
                break;
            }
        }
        mn = 1000000, mx = -5;
        for (int p = i + 1; p <= n; p++) {
            mx = std::max(mx, a[p]);
            mn = std::min(mn, a[p]);
            if ((a[i] >= mn && a[i] <= mx) || (a[i] + 1 >= mn && a[i] + 1 <= mx) || (a[i] - 1 >= mn && a[i] - 1 <= mx)) {
                len = std::min(len, (p - i + 1));
                fd = true;
                break;
            }
        }
    }

    if (!fd) {
        std::cout << -1 << '\n';
    } else {
        // std::cout << len - 2 << '\n';
        // std::cout << len - 1 << '\n';
        std::cout << len - 2 << '\n';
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