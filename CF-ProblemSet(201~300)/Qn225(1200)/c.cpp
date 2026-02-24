#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//是以树为背景的纯思维题，知晓树相关概念，构造即可
//这个构造是由 m 严格小于 n 保证的
//这意味着我们总可以取未作为限制b的节点为根节点
//并令其他所有节点为叶子节点，于是显然成立

void solve() {
    ll n, m;
    std::cin >> n >> m;

    ll a, b, c;

    std::vector<ll> p(n + 1, 0);

    while (m--) {
        std::cin >> a >> b >> c;
        p[b] = 1;
    }

    ll it;
    for (ll i = 1; i <= n; i++) {
        if (p[i] == 0) {
            it = i;
            break;
        }
    }

    for (ll i = 1; i <= n; i++) {
        if (i != it) {
            std::cout << it << ' ' << i << '\n';
        }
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