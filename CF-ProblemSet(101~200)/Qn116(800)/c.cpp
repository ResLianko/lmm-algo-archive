#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();
    int m = (n / 2) - 1;
    int h = n / 2;

    if (n % 2 == 0) {
        for (int i = 0; i <= m; i++) {
            if (s[i] != s[i + h]) {
                std::cout << "NO\n";
                return;
            }
        }
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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