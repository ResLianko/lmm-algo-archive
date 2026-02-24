#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//800graphs

void solve() {
    int n, k;
    std::cin >> n >> k;

    if (k >= n - 1) {
        std::cout << 1 << '\n';
    } else {
        std::cout << n << '\n';
    }
}

/*
我们得到了不错的 O(1) solution

首先，注意到 k >= n - 1 时，显然可以切断某个点位与其他所有点位的通路
然后，当 k < n - 1 时，我们尝试使起点以外的任意一个点位不可达
    我们发现这是不可能的（使某个整体块不可达，则更不可能）
    于是，所有点位对起点可达

至于思维模型，可以考虑一列点，及其n-1/n-2/.../3/2/1的波浪连线图
也可以考虑顶点两两相连的（正）凸多边形

总之n个孤立点，两两有连边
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