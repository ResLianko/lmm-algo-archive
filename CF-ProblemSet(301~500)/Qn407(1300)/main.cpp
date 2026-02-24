#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    std::vector<int> sa(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        sa[i] = a[i];
    }

    std::sort(++sa.begin(), sa.end());

    int l, r;
    bool fd = false;
    for (l = 1; l <= n; l++) {
        if (a[l] != sa[l]) {
            fd = true;
            break;
        }
    }
    for (r = n; r >= 1; r--) {
        if (a[r] != sa[r]) {
            //fd = true;
            break;
        }
    }

    if (!fd) {
        std::cout << "yes\n";
        std::cout << 1 << ' ' << 1 << '\n';
    } else {
        for (int i = l; i <= r; i++) {
            int j = l + r - i;
            if (a[i] != sa[j]) {
                std::cout << "no\n";
                return;
            }
        }
        std::cout << "yes\n";
        std::cout << l << ' ' << r << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}