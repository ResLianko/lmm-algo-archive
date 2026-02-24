#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    //debug(s)

    int a = s[0] - '0';
    char p = s[1];
    int b = s[2] - '0';

    if (a < b && p != '<') {
        s[1] = '<';
    } else if (a > b && p != '>') {
        s[1] = '>';
    } else if (a == b && p != '=') {
        s[1] = '=';
    }

    std::cout << s << '\n';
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