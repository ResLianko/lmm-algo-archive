//补一个表述广受诟病的题，D2B，*1400

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    ll w = n - k;

    //std::cout << a[n - 1 - (w - 1) / 2] - a[(w - 1) / 2] + 1 << '\n';

    ll l = (w % 2 == 0) ? a[(w / 2 - 1)] : a[(w / 2)];// -1 是因为要化为零基索引，而(w / 2 + 1 - 1)已经化简
    ll r = (w % 2 == 0) ? a[(k + w / 2)] : a[(k + w / 2)];
    std::cout << (r - l + 1) << '\n';

    /*
    这里，a[n - 1 - (w - 1) / 2] - a[(w - 1) / 2] + 1
    表示从 a[n - 1 - (w - 1) / 2] 到 a[(w - 1) / 2] 的区间长

这算法相当于说：

    【升序排序后，】
        【【【   去掉前k个数后的中位数   (n减k为偶数时取中间两个中较大的)】】】
    【减去】
        【【【   去掉后k个数后的中位数   (n减k为偶数时取中间两个中较小的)】】】
    【再加1】

我们知道，【【【中位数位置到其他位置的距离之和是最小的】】】

    一般地，中位数区间的 f(x) 都相等且最小

    首先，原始中位数区间必定是解
    （或许，这也是为什么有人用双指针从中间向外扩展）

    去掉前k个数后的中位数，是最右中位区间边界
    去掉后k个数后的中位数，是最左中位区间边界

    下面，我们只需证明，可行解从最左边界到最右边界具有一种连通、可达性
    这是可以观察到的
    */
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