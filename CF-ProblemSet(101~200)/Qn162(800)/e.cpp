#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    bool ez = true; int n; std::cin >> n; for (int i = 0; i < n; i++) {int tp; std::cin >> tp; if (tp == 1) {ez = false;}} std::cout << ((ez) ? "EASY\n" : "HARD\n");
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