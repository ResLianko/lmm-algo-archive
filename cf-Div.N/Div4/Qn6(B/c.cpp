#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    std::reverse(s.begin(), s.end());

    int n = s.size();

    for (int i = 0; i < n; i++) {
        if (s[i] == 'p') {
            s[i] = 'q';
        } else if (s[i] == 'q') {
            s[i] = 'p';
        }
    }

    std::cout << s;
    std::cout << '\n';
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