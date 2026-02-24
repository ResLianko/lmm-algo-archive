#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, aa;
    std::cin >> n >> aa;

    // a in degree

    double a = 1.0 * aa;

    double yzj = 1.0 * 360 / (2.0 * n);

    int p = n - 2;

    double mn = 400.0;

    int k;

    // 看看不二分能不能过
    // 1e5 线性复杂度按理能过，就是不知道double计算会慢多少
    for (int i = 1; i <= p; i++) {
        double tp = std::abs(1.0 * i * yzj - a);
        //debug(tp)
        if (tp <= mn) {
            //debug(tp)
            //debug(mn)
            //debug(k)

            mn = tp;
            k = i;
        }
    }
    // 过了

    //debug(k)   1

    std::cout << 1 << ' ' << 2 << ' ' << (n - k + 1) << '\n';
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