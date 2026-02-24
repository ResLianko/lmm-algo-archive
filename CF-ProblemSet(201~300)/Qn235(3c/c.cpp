#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> e(k + 1, 0);

    int cntk = 0;

    for (int i = 0; i < n; i++) {
        int p;
        std::cin >> p;

        if (p == k) {
            cntk++;
        }

        if (p < k) {
            e[p] = 1;
        }
    }

    int q = 0;
    for (int i = 0; i < k; i++) {
        if (e[i] == 0) {
            q++;
        }
    }

    std::cout << std::max(cntk, q) << '\n';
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