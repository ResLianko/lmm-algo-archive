#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 最坏O(n^2)，但是能过

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> p(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> p[i];
    }

    for (int i = 1; i <= n; i++) {
        std::vector<int> f(n + 1, 0);
        int s = i;
        while (f[s] == 0) {
            f[s] = 1;
            s = p[s];
        }
        std::cout << s << ' ';
    }
    std::cout << '\n';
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