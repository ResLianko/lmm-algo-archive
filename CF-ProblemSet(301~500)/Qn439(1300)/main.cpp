#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s1, s2;
    std::cin >> s1 >> s2;

    //int n = s1.size();

    int finalPos = 0;
    for (auto c : s1) {
        if (c == '+') {
            finalPos++;
        } else {
            finalPos--;
        }
    }

    int cnt = 0;

    int p = 0;

    for (auto c : s2) {
        if (c == '+') {
            p++;
        } else if (c == '-') {
            p--;
        } else {
            cnt++;
        }
    }

    int n = cnt;

    int dt = std::abs(finalPos - p);

    if (n == 0) {
        if (dt == 0) {
            double res = 1.0;
            std::cout << std::fixed << std::setprecision(15) << res << '\n';
            return;
        } else {
            double res = 0.0;
            std::cout << std::fixed << std::setprecision(15) << res << '\n';
            return;
        }
    }

    if (dt > n) {
        double res = 0.0;
        std::cout << std::fixed << std::setprecision(15) << res << '\n';
        return;
    }

    if ((n + dt) % 2 != 0) {
        double res = 0.0;
        std::cout << std::fixed << std::setprecision(15) << res << '\n';
        return;
    }

    int q = (n + dt) / 2;

    // 古典概型
    int tot = 1;
    for (int i = 1; i <= n; i++) {
        tot *= 2;
    }

    int c = 1;
    for (int i = 0; i < q; i++) {
        c *= (n - i);
    }
    for (int i = 1; i <= q; i++) {
        c /= i;
    }

    double ans = ((double)(c)) / ((double)(tot));

    std::cout << std::fixed << std::setprecision(15) << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}