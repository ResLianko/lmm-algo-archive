//数位和性质

#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
设 S(n) 为十进制下 n 的数位和
现给出正整数 n ，问是否存在正整数 a ，使得
    S(na) = nS(a)
求得 a 或报告无解

Solution.
首先，不难看出，当 n 取 1~9 时，a = 1 是平凡解
接下来，我们将证明，当 n >= 10 时，一律无解
    Proof.
    作为起手，我们注意到如下的引理
        Lemma.
        S(a) + S(b) >= S(a + b)
        取等，当且仅当 a+b 时没有发生进位
    由上面的引理，有
    nS(a) >= S(na)
    取等，当且仅当不存在进位
    然而，n 个 a 相加时，考虑到 a 最高位 >= 1 ，
    我们看到，当 n >= 10 时必然进位
    因此 nS(a) > S(na) ，证毕
下面实现
*/

void solve() {
    int n; std::cin >> n; std::cout << ((n < 10) ? "1\n" : "-1\n");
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