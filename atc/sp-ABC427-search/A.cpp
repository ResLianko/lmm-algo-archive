#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    s = 'p' + s;

    for (int i = 1; i <= n; i++) {
        if (i != ((n + 1) / 2)) {
            std::cout << s[i];
        }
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