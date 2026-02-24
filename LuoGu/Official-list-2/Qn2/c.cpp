#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int m, t, s;
    std::cin >> m >> t >> s;

    if (t == 0) {
        std::cout << 0;
        return;
    }

    int incom = std::ceil(1.0 * s / t);

    std::cout << std::max(0, (m - incom));//注意缜密
    //苹果吃完则数量不能再减，车辆制动完毕、刹停则速度、坐标不能再减
    //注意这类隐藏边界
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