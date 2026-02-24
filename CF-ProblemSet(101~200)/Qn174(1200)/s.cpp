#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    for (int i = 0; i < n; i++) {
        if (s[i] > '4') {
            if (i == 0 && s[0] == '9') {
                continue;
            }
            s[i] = 105 - s[i];
        }
    }

    std::cout << s << '\n';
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