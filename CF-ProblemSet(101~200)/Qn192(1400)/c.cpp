#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//sol: 

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1), b(n + 1);

    std::vector<int> p(2 * n + 1);

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        p[a[i]] = i;
    }

    for (int i = 1; i <= n; i++) {
        std::cin >> b[i];
        p[b[i]] = i;
    }

    int l = 2 * n + 10, ans = 1000000;
    for (int i = 2 * n; i >= 1; i--) {
        if (i % 2 == 0) {
            l = std::min(l, p[i]);
        } else {
            ans = std::min(ans, p[i] + l);
        }
    }

    std::cout << (ans - 2) << '\n';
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