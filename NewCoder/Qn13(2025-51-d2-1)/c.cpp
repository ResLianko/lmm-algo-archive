#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;
    
    ll n = s.size();
    
    bool enough9 = true;
    for (ll i = 0; i < n - 1; i++) {
        if (s[i] != '9') {
            enough9 = false;
        }
    }
    
    if (enough9) {
        std::cout << s;
    } else {
        for (ll i = 1; i <= (n - 1); i++) {
            std::cout << 9;
        }
    }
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


//只需考虑
/*
********
9999999*
 9999999
*/