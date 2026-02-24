//这场也没状态，卡A了，未予提交

//A是guess的，样例都没过

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll fibon[50];

void solve() {
    ll x;
    std::cin >> x;

    if (x == 1) {
        std::cout << "3\n";
        return;
    }

    if (x == 2) {
        std::cout << "3\n";
        return;
    }

    ll *it = std::lower_bound(fibon + 1, fibon + 51, x);

    ll ans = (it - fibon) + 2LL;

    std::cout << ans << '\n';

}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    fibon[1] = 1;
    fibon[2] = 1;

    for (int i = 3; i <= 50; i++) {
        fibon[i] = fibon[i - 1] + fibon[i - 2];
    }

    while (t--) {
        solve();
    }
    
    return 0;
}