//目前的最易bitmask题。。。？

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int a, b, c;
    std::cin >> a >> b >> c;

    std::cout << (a ^ b ^ c) << '\n';
}

/*
用到这样的结论
    a ⊕ a = 0
    a ⊕ 0 = a
    且，⊕可交换、可结合、可分配
*/

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}