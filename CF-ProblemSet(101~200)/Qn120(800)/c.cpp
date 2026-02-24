#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int a[505];

void solve() {
    int n;
    std::cin >> n;

    int it;

    int l = -1, r = -1;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] != i) {
            it = i;
            l = i;
            break;
        }
    }

    if (l == -1) {
        for (int i = 1; i <= n; i++) {
            std::cout << i;
            if (i == n) {
                std::cout << '\n';
            } else {
                std::cout << ' ';
            }
        }
    } else {
        for (int i = l + 1; i <= n; i++) {
            std::cin >> a[i];
            if (a[i] == it) {
                r = i;
            }
        }

        //not only std::swap(a[l], a[r]);

        std::reverse(a + l, a + r + 1);

        for (int i = 1; i <= n; i++) {
            std::cout << a[i];
            if (i == n) {
                std::cout << '\n';
            } else {
                std::cout << ' ';
            }
        }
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