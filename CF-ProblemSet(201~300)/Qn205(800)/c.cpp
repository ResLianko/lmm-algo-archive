#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
注意到每个节点 v 的左子节点为 2v，右子节点为 2v+1
这可由计算予以验证（可以设 v 是 q 行的第 i 元），从略
于是，u 的父亲是 floor(u / 2)
接下来暴力累加即可
*/

void solve() {
    ll n;
    std::cin >> n;

    if (n == 1) {
        std::cout << "1\n";
        return;
    }

    ll ans = n;
    while (n > 1) {
        //ans += std::floor(1.0 * n / 2);
        //n = std::floor(1.0 * n / 2);
        //直接用下面的整型除！上面的函数对大数据会有误差，并不可靠
        ans += (n / 2);
        n = n / 2;
    }

    std::cout << ans << '\n';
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