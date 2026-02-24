#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const double PI = 3.141592653589793;

/*
2100 几何

关键的难度在于找到一般的，要解的那个三角形
至于解三角形的部分，对于经过中国高中数学训练的选手来说，是较为容易的
*/

void solve() {
    ll n, r;
    std::cin >> n >> r;

    double sinA = sin(PI / (2.0 * n));
    //double sinB = sin((2.0 * n * PI - 3.0 * PI) / 2.0 * n);
    double sinB = sin((2.0 * n * PI - 3.0 * PI) / (2.0 * n));//注意严格用括号标定运算顺序
    double sinC = sin(PI / n);

    double ans = 1.0 * n * r * r * sinA * sinC / sinB;

    std::cout << std::fixed << std::setprecision(12) << ans << '\n';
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