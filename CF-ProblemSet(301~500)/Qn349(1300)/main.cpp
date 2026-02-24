#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    // int tst = 8;
    // while (tst) {
    //     std::cout << (tst & 1);
    //     tst >>= 1;
    // }

    int n;
    std::cin >> n;

    if (n == 0) {
        std::cout << "YES\n";
        return;
    }

    std::vector<int> b;

    while (n) {
        int p = n & 1;
        b.push_back(p);
        n >>= 1;
    }

    int r = b.size() - 1;
    int l = 0;
    while (b[l] != 1) {
        l++;
    }

    while (l < r) {
        if (b[l] != b[r]) {
            std::cout << "NO\n";
            return;
        }
        l++;
        r--;
    }

    if (l == r) {
        if (b[l] == 1) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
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