#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//注意排序会影响原分布，要引用原情形时不要误引用成排序后情形了【】【】【】不是这个问题，方才的引用并无错误【】【】【】

void solve() {
    int n, l;
    std::cin >> n >> l;

    std::vector<int> a(n);

    int dt = -1;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        //if (i >= 1) {
        //    dt = std::max(dt, (a[i] - a[i - 1]))
        //}
    }

    //int original_fst = a[0];
    //int original_lst = a[n - 1];

    std::sort(a.begin(), a.end());

    for (int i = 1; i < n; i++) {
        dt = std::max(dt, (a[i] - a[i - 1]));
    }

    double ans1 = 1.0 * dt / 2;
    double ans2 = std::max((a[0] - 0), (l - a[n - 1])) * 1.0;

    //std::cout << std::max(ans1, ans2) << '\n';
    std::cout << std::fixed << std::setprecision(9) << std::max(ans1, ans2) << '\n';//是这里的问题



    /*这可能是因为   std::cout   的默认行为是将浮点数输出为科学计数法，并且可能会对结果进行四舍五入*/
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