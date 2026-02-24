#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
求 > n 且被 k 整除的最小整数（n, k都在1~1e9）

一个O(1)的做法是：
    考虑 <= n 且被 k 整除的最大整数
    这当然是 floor(n / k) * k
    或者，也即，n - (n % k)
    那么，答案就是：
    floor(n / k) * k + k
    或者
    n - (n % k) + k
*/

void solve() {
    int n, k;
    std::cin >> n >> k;

    //std::cout << (n / k) * k + k;
    std::cout << (n - (n % k) + k);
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