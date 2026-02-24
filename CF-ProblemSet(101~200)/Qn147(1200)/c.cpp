#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    if (n == 1) {
        if (s == "1") {
            std::cout << "Yes\n";
            return;
        } else if (s == "0") {
            std::cout << "No\n";
            return;
        }
    }

    for (int i = 0; i < n - 1; i++) {
        if (s[i] == '1' && s[i + 1] == '1') {
            std::cout << "No\n";
            return;
        }

        if ((i <= n - 3) && (s[i] == '0' && s[i + 1] == '0' && s[i + 2] == '0')) {
            std::cout << "No\n";
            return;
        }
    }

    if ((s[0] == '0' && s[1] == '0') || (s[n - 1] == '0' && (s[n - 2] == '0'))) {
        std::cout << "No\n";
        return;
    }

    std::cout << "Yes\n";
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