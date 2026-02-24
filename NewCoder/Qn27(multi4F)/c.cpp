#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
本题的手法很直接，同时也比较优美

首先，我们指出，只须考虑目标状态的前 k 项，
并在变换过程中保持它们在原始序列中的的相对位置

下面，我们记 S 为 Sigma_{i = 1}^{k} 求和记号
于是，我们要求

    max{   S(a_idx_i) - [S(idx_i - i)] * c   }

花括号内的式子化为

    S(a_idx_i) - [S(idx_i)] * c + [S(i)] * c

也即

    S(a_idx_i - idx_i * c) + Const((1+k)k/2) * c

所以，我们依 a_idx_i - c * idx_i 排序，再取前k大，再加上余项即可

（用pair再依 a_idx_i - c * idx_i 排序再累加原数再减余项，恐怕是多此一举的）

下面实现
*/

void solve() {
    ll n, k, c;
    std::cin >> n >> k >> c;
    
    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        a[i] = a[i] - i * c;
    }
    
    if (n == 0) {
        std::cout << "0\n";
        return;
    }
    
    if (k == 0) {
        std::cout << "0\n";
        return;
    }
    
    std::sort(++a.begin(), a.end(), std::greater<ll>());
    
    ll ans = 0LL;
    for (ll i = 1; i <= k; i++) {
        ans += a[i];
    }
    
    ans += ((1 + k) * k / 2) * c;
    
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