#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
熟知如下的两个结论即可：
1. a⊕a=0
2. 基于异或的双变量值交换的过程是
    a = a^b
    b = a^b
    a = a^b
*/

void solve() {
    ll n;
    std::cin >> n;
    
    if ((n - 1) % 3 == 0 && (n - 1) % 6 != 0) {
        std::cout << "2\n";
    } else {
        std::cout << "0\n";
    }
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