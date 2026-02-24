#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    /* ------------------------- */
    std::string target = "hello";
    int targetIndex = 0;
    int tgtLen = 5;

    for (auto c : s) {
        if (c == target[targetIndex]) {
            targetIndex++;
            if (targetIndex == tgtLen) {
                std::cout << "YES\n";
                return;
            }
        }
    }

    std::cout << "NO\n";
    /* ------------------------- */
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