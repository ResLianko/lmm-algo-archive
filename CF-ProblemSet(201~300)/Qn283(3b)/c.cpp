#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    //int n; std::cin >> n; std::string s; std::cin >> s; int c0 = 0, c1 = 0; for (int i = 0; i < n; i++) {if (s[i] == '0') {c0++; } else {c1++; }} if (c0 == 0 || c1 == 0) {std::cout << s.size() << '\n'; for (auto c : s) {std::cout << c << ' ';} std::cout << '\n';} else {std::cout << c0 << '\n'; while(c0--) {std::cout << "0 "; }std::cout << '\n';}

    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::vector<int> ans;

    for (int i = 0; i < n; i++) {
        if (s[i] == '0') {
            ans.push_back(i + 1);
        }
    }

    std::cout << ans.size() << '\n';

    if (ans.size() == 0) {
        std::cout << '\n';
    } else {
        for (auto i : ans) {
            std::cout << i << ' ';
        }
        std::cout << '\n';
    }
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