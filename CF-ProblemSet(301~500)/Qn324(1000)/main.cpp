#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 像古典洛谷 implementation 题，但没那么 dirty

void solve() {
    std::string s1, s2;
    std::cin >> s1 >> s2;

    int h1 = ((s1[0] - '0') * 10) + (s1[1] - '0');
    int m1 = ((s1[3] - '0') * 10) + (s1[4] - '0');
    int h2 = ((s2[0] - '0') * 10) + (s2[1] - '0');
    int m2 = ((s2[3] - '0') * 10) + (s2[4] - '0');

    int midm = (h1 * 60 + m1 + h2 * 60 + m2) / 2;

    int h = midm / 60;
    int m = midm % 60;

    if (h <= 9) {
        std::cout << 0 << h << ':';
    } else {
        std::cout << h << ':';
    }

    if (m <= 9) {
        std::cout << 0 << m << '\n';
    } else {
        std::cout << m << '\n';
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