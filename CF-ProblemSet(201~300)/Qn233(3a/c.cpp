#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int ans = 0;

    int cp = 0, cn = 0, c0 = 0;

    while (n--) {
        int p;
        std::cin >> p;

        if (p == 1) {
            cp++;
        } else if (p == 0) {
            c0++;
        } else {
            cn++;
        }
    }

    ans += c0;

    if (cn % 2 == 0) {
        std::cout << ans << '\n';
        return;
    } else {
        ans += 2;
        std::cout << ans << '\n';
        return;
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