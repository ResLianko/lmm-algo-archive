#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    // ll x;
    // std::cin >> x;

    // ll c519 = 1;
    // for (int i = 1; i <= 19; i++) {
    //     c519 *= 5;
    // }
    // std::cout << c519;

    std::string s;
    std::cin >> s;

    int n = s.size();

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            if (s[i] != '1') {
                std::cout << "NO\n";
                return;
            }
        } else if (i == n - 1) {
            if (s[i] < '0' || s[i] > '8') {
                std::cout << "NO\n";
                return;
            }
        } else {
            if (s[i] < '1' || s[i] > '9') {
                std::cout << "NO\n";
                return;
            }
        }
    }

    std::cout << "YES\n";
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}