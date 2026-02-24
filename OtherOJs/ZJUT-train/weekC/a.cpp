#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
向量积判定多边形凸性
*/

void solve() {
    std::vector<int> xx(4), yy(4);
    for (int i = 0; i < 4; i++) {
        std::cin >> xx[i] >> yy[i];
    }

    //std::vector<int> crossP(4);

    std::vector<int> x(4), y(4);
    for (int i = 0; i < 4; i++) {
        int j = (i + 1) % 4;
        x[i] = xx[j] - xx[i];
        y[i] = yy[j] - yy[i];
    }

    for (int i = 0; i < 4; i++) {
        int j = (i + 1) % 4;
        if ((x[i] * y[j]) - (x[j] * y[i]) < 0) {
            std::cout << "No\n";
            return;
        }
    }

    std::cout << "Yes\n";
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