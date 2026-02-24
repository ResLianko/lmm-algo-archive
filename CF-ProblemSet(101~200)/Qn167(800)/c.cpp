#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//Tournament（锦标赛）

void solve() {
    int n, j, k;
    std::cin >> n >> j >> k;

    int mx = -1;
    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        mx = std::max(mx, a[i]);
    }

    if (k >= 2) {
        std::cout << "YES\n";
    } else {
        if (a[j] >= mx) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
    }
}

/*
纯思维greedy
只须假设 j 的运气足够好，就知道k >= 2时其必胜
反之，判断其是不是最强的即可
（注意题目问的是是否可能胜利（最终不被淘汰））
*/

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