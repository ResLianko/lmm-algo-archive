#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//AC

/*
32是一个有点松，但足以AC的上界
即 2^n > 10^8

n > log_{2}10^8 = 8log_{2}10

一个更紧的上界是27
赛时完全可由如下的计算求得
    std::cout << 8 * log2(10.0) << '\n';//26.5754
    std::cout << 8 * log(10.0) / log(2) << '\n';//26.5754
它们都是标准库函数，都接受double参数并返回double返回值
*/

void solve() {
    ll n, m;
    std::cin >> n >> m;

    if (n > 32) {
        std::cout << m << '\n';
    } else {
        std::cout << (m % (1LL << n)) << '\n';
    }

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