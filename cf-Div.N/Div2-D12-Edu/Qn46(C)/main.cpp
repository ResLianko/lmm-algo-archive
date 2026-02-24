#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
【 a divides b 】即【 a 整除 b 】（a | b）
【sabotage】：人为破坏，故意妨碍，蓄意捣乱

本题需注意到整个序列的因子结构，再对异常因子及其子因子作统计
*/

void solve() {
    int n; 
    std::cin >> n; 

    std::vector<int> a(n + 1); 
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i]; 
    } 
    
    int p = 1; 
    for (int i = 2; i <= n; i++) {
        if (a[i] % a[i - 1] != 0) {
            p = std::lcm(p, (a[i - 1] / std::gcd(a[i - 1], a[i]))); 
        }
    } 
    
    std::cout << p << '\n';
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