#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
看似背包，实则贪心
注意十字相乘规避精度问题即可
*/

struct Tre {
    int m, v;
    double xjb;
};

void solve() {
    int N, T;
    std::cin >> N >> T;

    std::vector<Tre> a(N);
    for (int i = 0; i < N; i++) {
        int mm, vv;
        std::cin >> mm >> vv;
        a[i].m = mm;
        a[i].v = vv;
        a[i].xjb = 1.0 * vv / mm;
    }

    std::sort(a.begin(), a.end(), [](Tre& a, Tre& b) {
        //return (a.xjb >= b.xjb);
        return ((a.v * b.m > b.v * a.m));
    });

    int curM = 0;
    double ans = 0;
    for (int i = 0; i < N; i++) {
        curM += a[i].m;
        if (curM <= T) {
            ans += a[i].v;
        } else {
            curM -= a[i].m;
            if (curM < T) {
                ans += (a[i].xjb * (T - curM));
            }
            break;
        }
    }

    //std::cout << std::setprecision(2) << ans << '\n';
    //上面的语句可能输出科学计数法形式，故考虑下面的写法
    std::cout << std::fixed << std::setprecision(2) << ans << '\n';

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