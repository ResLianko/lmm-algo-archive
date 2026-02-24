#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int g = 0;

    std::vector<int> h(n), a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> h[i] >> a[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if ((j != i) && (h[i] == a[j])) {
                g++;
            }
        }
    }

    std::cout << g << '\n';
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