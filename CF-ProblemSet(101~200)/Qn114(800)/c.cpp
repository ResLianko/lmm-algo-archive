#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    if (n != 5) {
        std::cout << "NO\n";
        return;
    }

    bool T = false, i = false, m = false, u = false, r = false;
    for (auto c : s) {
        switch (c) {
            case 'T':
                T = true;
                break;
            case 'i':
                i = true;
                break;
            case 'm':
                m = true;
                break;
            case 'u':
                u = true;
                break;
            case 'r':
                r = true;
                break;
        }
    }

    if (T && i && m && u && r) {
        std::cout << "YES\n";
        return;
    }

    std::cout << "NO\n";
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