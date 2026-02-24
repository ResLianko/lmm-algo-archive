#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
本提交用于测试插件功能

关于此题，考虑到数据量小，直接 dq 模拟

111
*/

struct stu {
    int idx;
    int ndcd;
};

void solve() {
    int n, m;
    std::cin >> n >> m;

    int ans;

    // std::cout << "WA" << '\n';
    // return;

    std::deque<stu> dq;

    for (int i = 1; i <= n; i++) {
        int a;
        std::cin >> a;

        dq.push_back({i, a});
    }

    while (!dq.empty()) {
        auto it = dq.front();
        dq.pop_front();

        ans = it.idx;

        it.ndcd -= m;
        if (it.ndcd <= 0) {
            continue;
        } else {
            dq.push_back(it);
        }
    }

    std::cout << ans << '\n';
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