#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
两个观察：
    1
        vulnerable 的充要条件是首元素是最大值的一个 occurence
    2
        最优目标是首元素最大的最长子序列
*/

void solve() {
    int n;
    std::cin >> n;

    int mxidx, mx = -5;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    int mxlen = 0;

    for (int i = 1; i <= n; i++) {
        int len = 1;
        for (int j = i + 1; j <= n; j++) {
            if (a[j] <= a[i]) {
                len++;
            }
        }
        mxlen = std::max(mxlen, len);
    }

    std::cout << (n - mxlen) << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}