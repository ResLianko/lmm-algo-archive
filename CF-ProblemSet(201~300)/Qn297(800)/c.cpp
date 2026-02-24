#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// encrypt : 加密

// supplement : 增补、增刊、补足

// decrypt : 解密

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int l = 0, r;

    std::vector<char> ans;

    for (r = 1; r < n; r++) {
        if (s[r] == s[l]) {
            ans.push_back(s[l]);
            if (r + 1 < n - 1) {
                l = r + 1;
                r++;
            }
        }
    }

    for (auto c : ans) {
        std::cout << c;
    }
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