#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
m >= min(a, b)
m % a == m % b
求 min m
(a, b >= 1)
*/

/*
记 m % a == m % b == x
min m 必有 x == 0
因为设若不然，即x>0，m-1必是更优解（余数仍然相同），矛盾，证毕
（   m-1的合法性在于，x>0时必有m严格大于min(a, b)，故m-1>=min(a, b)   ）
所以，我们断言： lcm 即为答案
*/

void solve() {
    int a, b;
    std::cin >> a >> b;
    std::cout << std::lcm(a, b) << '\n';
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