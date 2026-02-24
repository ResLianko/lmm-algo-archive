#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n; std::cin >> n;
    std::string s; std::cin >> s;

    int cnta = 0, cntb = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') {
            cnta++;
        } else {
            cntb++;
        }
    }
    
    if (cnta > cntb) {
        std::cout << "Anton\n";
    } else if (cnta < cntb) {
        std::cout << "Danik\n";
    } else {
        std::cout << "Friendship\n";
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