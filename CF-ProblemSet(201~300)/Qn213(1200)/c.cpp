#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 纯 implementation

void solve() {
    int n;
    std::cin >> n;
/*
    std::vector<std::string> a(n + 1);

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        a[i] = "p" + a[i];
    }
*/
    int a[n][n];// gcc only
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            char c;
            std::cin >> c;
            a[i][j] = c - '0';
        }
    }

    int ans = 0;

    for (int i = 0; i < (n + 1) / 2; i++) {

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