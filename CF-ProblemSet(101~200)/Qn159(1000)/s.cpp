#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int ans;

    int n, m;
    std::cin >> n >> m;

    int cnt = 0, mn = 1000, sum = 0;;
    for (int i = 1; i <= (n * m); i++) {
        int tp;
        std::cin >> tp;

        //tp = std::abs(tp);

        if (tp < 0) {
            cnt++;
            tp = -tp;
        }

        sum += tp;
        mn = std::min(mn, tp);
    }

    if (cnt % 2 == 0) {
        ans = sum;
    } else {
        ans = sum - 2 * mn;
    }

    std::cout << ans << '\n';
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