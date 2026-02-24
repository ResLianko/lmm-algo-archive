#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 800 2A guess

/*
也不算完全guess，关键的观察在于，
对于一切可能的 binary 的三元 tuple ，
只要它是非升序的，我们就能将其一步修复，反之不必操作
更能说明问题的是，对于适当的三元组，我们能对一个特定非法点作修复

确切来说，假设我们将待分析序列sort一下，其将形如000001111111
我们于是将这个 n 长序列划分为左边的0区和右边的1区
对于0区的任意一个非法点，我们大概都能用一个变换使之被修复
而且，可以注意到，我们不能同时修复0区的两个（及以上）非法点

最后，1区被全部修复，当且仅当0区被全部修复
于是，这个guess是成立的
*/

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    s = 'p' + s;

    int c0 = 0;
    for (int i = 1; i <= n; i++) {
        if (s[i] == '0') {
            c0++;
        }
    }

    int ans = 0;

    for (int i = 1; i <= c0; i++) {
        if (s[i] != '0') {
            ans++;
        }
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