#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//如果熟悉冒泡排序，就能立刻意识到swap能造出任何顺序
//于是，从前往后匹配即可

void solve() {
    std::string s;
    std::cin >> s;

    int c0 = 0, c1 = 0;
    for (auto c : s) {
        if (c == '0') {
            c0++;
        } else {
            c1++;
        }
    }

    int cc0 = 0, cc1 = 0;
    for (auto c : s) {
        if (c == '0') {
            cc0++;
        } else {
            cc1++;
        }
        if ((cc0 > c1) || (cc1 > c0)) {
            std::cout << (s.size() - (cc0 + cc1 - 1)) << '\n';
            return;
        }
    }

    std::cout << "0\n";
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