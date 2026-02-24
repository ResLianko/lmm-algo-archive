#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* 有点像2025杭电多校3008（ “ 01环 ” ） */

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    ll s1 = 0, s2 = 0;

    int theA = 0, theB = 0;

    for (int i = 1; i <= 2 * n; i++) {
        if (s[i] == 'A') {
            theA++;
            s1 += std::abs(i - (2 * theA - 1));
        } else if (s[i] == 'B') {
            theB++;
            s2 += std::abs(i - (2 * theB - 1));
        }
    }

    std::cout << std::min(s1, s2) << '\n';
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