#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int ab = 0, ba = 0;

    for (int i = 0; i < n - 1; i++) {
        if (s[i] == 'a' && s[i + 1] == 'b') {
            ab++;
        }
        if (s[i] == 'b' && s[i + 1] == 'a') {
            ba++;
        }
    }

    if (ab == ba) {
        std::cout << s << '\n';
    } else {
        s[0] = s[n - 1];
        std::cout << s << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}