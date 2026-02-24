#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 注意到极限形式为 AABAABAABAAB...AABAABAA 即可
//（在上式中再引入任何 A 都会导致三连A，而在 cntA >= cntB 的预设下，在上式中去除任意 A(s) 都可以合法安排）

void solve() {
    int a, b, c, d;
    std::cin >> a >> b >> c >> d;

    int mx = std::max(a, b);
    int mn = std::min(a, b);

    if ((mx) > (2 * mn + 2)) {
        std::cout << "NO\n";
        return;
    }

    mx = std::max(c - a, d - b);
    mn = std::min(c - a, d - b);

    if ((mx) > (2 * mn + 2)) {
        std::cout << "NO\n";
        return;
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