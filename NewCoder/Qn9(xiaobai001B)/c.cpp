#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;
    
    bool have1 = false, havefu1 = false, have0 = false;
    while (n--) {
        int tp;
        std::cin >> tp;
        if (tp == 1) {
            have1 = true;
        } else if (tp == -1) {
            havefu1 = true;
        } else if (tp == 0) {
            have0 = true;
        }
    }
    
    if ((have0) && (!have1) && (!havefu1)) {
        std::cout << "YES\n";
        return;
    }
    
    if ((have1) && (havefu1)) {
        std::cout << "YES\n";
        return;
    }
    
    std::cout << "NO\n";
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

//ac

//讨论题