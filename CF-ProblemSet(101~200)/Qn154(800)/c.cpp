#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    if (s[0] != 'Y' && s[0] != 'y') {
        std::cout << "NO\n";
        return;
    }

    if (s[1] != 'E' && s[1] != 'e') {
        std::cout << "NO\n";
        return;
    }

    if (s[2] != 'S' && s[2] != 's') {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";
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