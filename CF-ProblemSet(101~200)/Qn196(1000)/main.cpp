#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//经典的正则括号序列问题

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int cl = 0, cr = 0, c = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            cl++;
        } else {
            cr++;
        }

        if (cr > cl) {
            c++;
            cr--;
        }
    }

    std::cout << c << '\n';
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