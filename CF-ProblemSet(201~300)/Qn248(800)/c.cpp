#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n; 

    int m;
    std::cin >> m;

    bool dd = true;



    std::vector<int> a(m + 1);
    for (int i = 1; i <= m; i++) {
        std::cin >> a[i];
        if (i > 1) {
            if (a[i] <= a[i - 1]) {
                dd = false;
            }
        }
    }

    if (n == 1) {
        std::cout << 1 << '\n';
        return;
    }

    if (m == 1) {
        std::cout << (n + 1 - a[1]) << '\n';
        return;
    }

    if (!dd) {
        std::cout << 1 << '\n';
        return;
    } else {
        std::cout << (n + 1 - a[m]) << '\n';
        return;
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