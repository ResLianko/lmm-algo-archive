#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int p = 0, ans = 0;

    while (n--) {
        int outp, inp;
        std::cin >> outp >> inp;
        p -= outp;
        p += inp;
        ans = std::max(ans, p);
    }

    std::cout << ans;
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