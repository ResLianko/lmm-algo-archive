#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int d, sum;
    std::cin >> d >> sum;

    std::vector<int> mn(d + 1), mx(d + 1);
    int mnt = 0, mxt = 0;
    for (int i = 1; i <= d; i++) {
        std::cin >> mn[i] >> mx[i];
        mnt += mn[i];
        mxt += mx[i];
    }

    if (mnt <= sum && sum <= mxt) {

        // core
        std::vector<int> ans(d + 1);
        for (int i = 1; i <= d; i++) {
            ans[i] = mn[i];
        }
        int res = sum - mnt;
        for (int i = 1; i <= d; i++) {
            if (res == 0) {
                break;
            }
            int can = mx[i] - mn[i];
            int dt = std::min(res, can);
            res -= dt;
            ans[i] += dt;
        }

        std::cout << "YES\n";
        //for (auto p : ans) {
        //    std::cout << p << ' ';
        //}
        for (int x = 1; x <= d; x++) {
            std::cout << ans[x] << ' ';
        }
        std::cout << '\n';
        return;
    } else {
        std::cout << "NO\n";
        return;
    }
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