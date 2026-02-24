#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 这个技巧很精妙，同时也很经典

/*
首先，即使我们采用前缀和（n），然后枚举区间（n^2），平方复杂度也是不可容忍的

我们考虑：
    从前往后扫描，
    记录每个前缀和值出现的（最新）位置，
    并且，在此过程中，判定当前前缀和对应的目标前缀和是否已经出现过（*），再将当前前缀和加入记录

至于（*）的实现，参见代码
我们采用 std::map ，find() 函数是对数复杂度

总的复杂度是 O(nlogn)

出于众所周知的缘故，我们不采用 umap
*/

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    int ca = 0, cb = 0;

    for (int i = 1; i <= n; i++) {
        if (s[i] == 'a') {
            ca++;
        } else {
            cb++;
        }
    }

    if (ca == 0 || cb == 0) {
        std::cout << -1 << '\n';
        return;
    }

    if (ca == cb) {
        std::cout << 0 << '\n';
        return;
    }

    int dt = ca - cb;

    std::map<int, int> mp;
    mp[0] = 0;

    int cur = 0;
    int ans = 3000000;

    for (int i = 1; i <= n; i++) {
        if (s[i] == 'a') {
            cur++;
        } else {
            cur--;
        }

        int tgt = (cur - dt);

        if (mp.find(tgt) != mp.end()) {
            int idx = mp[tgt]; // 最新索引
            int len = i - idx;
            ans = std::min(ans, len);
        }

        mp[cur] = i;
    }

    if (ans >= n) {
        std::cout << -1 << '\n';
        return;
    } else {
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