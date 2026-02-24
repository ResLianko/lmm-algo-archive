#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, m;
    std::cin >> n >> m;
    std::cin.ignore();

    //int r = 10000, l = -5;
    int r = n + 1, l = 0;

    while (m--) {
        std::string s;
        std::getline(std::cin, s);
        //std::cout << s;

        int len = s.length();
        
        int p = s.length() - 1;
        int res = 0, k = 1;
        while (s[p] >= '0' && s[p] <= '9') {
            res += (s[p] - '0') * k;
            k *= 10;
            p--;
        }

        if (s[7] == 'l') {
            r = std::min(r, res);
        } else {
            l = std::max(l, res);
        }
    }

    if (r - l - 1 <= 0) {
        std::cout << -1 << '\n';
    } else {
        std::cout << (r - l - 1) << '\n';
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