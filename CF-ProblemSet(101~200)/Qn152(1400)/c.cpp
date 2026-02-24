#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//组合数学

/*
容易看出，答案就是
C_n^5 * C_n^5 * 120
其中，120是5的阶乘
问题只在于如何实现，会不会溢出 int / ll
*/

void solve() {
    ll n;
    std::cin >> n;

    ll ans = n * (n - 1) * (n - 2) * (n - 3) * (n - 4);
    //ans = ans * ans;
    //ans = ans / 120;

    ll t = ans / 120;
    ans = ans * t;
    //如上的小trick就能避免溢出ll

    std::cout << ans << '\n';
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