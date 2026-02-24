#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int cntLeft = 0, cntRight = 0, cntExtra = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            cntLeft++;
        } else {
            cntRight++;
        }
        
        if (cntLeft < cntRight) {
            cntExtra++;
            cntRight--;
        }
    }

    if (cntLeft > cntRight) {
        cntExtra += (cntLeft - cntRight);
    }

    std::cout << (n - cntExtra) << '\n';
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