#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 贪心构造，有平衡括号序列的味道

void solve() {
    int n, x, y;
    std::cin >> n >> x >> y;

    std::vector<int> a(n + 1);

    int p = 0, q = 0;

    for (int i = y - 1; i >= 1; i--) {
        p++;
        if (p % 2 != 0) {
            a[i] = -1;
        } else {
            a[i] = 1;
        }
    }

    for (int i = x + 1; i <= n; i++) {
        q++;
        if (q % 2 != 0) {
            a[i] = -1;
        } else {
            a[i] = 1;
        }
    }

    for (int i = y; i <= x; i++) {
        a[i] = 1;
    }

    for (int i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
    }

    std::cout << '\n';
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