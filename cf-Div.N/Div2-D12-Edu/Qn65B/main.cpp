#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
不错的问题

首先，注意到四方扩展和八方扩展是可换序的，
    因为一次4一次8和一次8一次4结果相同

清晰起见，将目标点化归到第一象限

关键地，我们注意到四方扩展的可达条件是曼哈顿距离不超过步数

由上，我们考虑先执行所有的八方扩展，得到可达点集，
    再讨论目标点的位置，考虑最优中介点到目标点的曼哈顿距离

即可解决
*/

void solve() {
    ll n, x, y;
    std::cin >> n >> x >> y;

    x = std::abs(x);
    y = std::abs(y);

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    // 4 8 

    // if (x > y) {
    //     x = y;
    // }

    ll c4 = 0, c8 = 0;

    for (ll i = 1; i <= n; i++) {
        if (s[i] == '4') {
            c4++;
        } else {
            c8++;
        }
    }

    ll mxMHT = c4;

    ll mxSQR = c8;//0 1 2 

    if (x <= mxSQR && y <= mxSQR) {
        std::cout << "YES\n";
        return;
    } else if (x > mxSQR && y > mxSQR) {
        if (x - mxSQR + y - mxSQR <= mxMHT) {
            std::cout << "YES\n";
            return;
        } else {
            std::cout << "NO\n";
            return;
        }
    } else {
        if (std::max(x, y) - mxSQR <= mxMHT) {
           std::cout << "YES\n";
           return;
        } else {
           std::cout << "NO\n";
           return;
        }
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