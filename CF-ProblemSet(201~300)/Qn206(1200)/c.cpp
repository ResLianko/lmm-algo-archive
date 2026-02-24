#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
考虑统计每个节点的子节点数（孩子数）和叶子结点数
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> p(n + 1), deg(n + 1, 0), lvs(n + 1, 0);// i 号节点的子节点数 degree

/*
    i 编号
    p[i] 父亲编号 parent
    deg[i] 度数（孩子数）degree
    lvs[i] 叶子数 leaves
*/



    for (ll i = 2; i <= n; i++) {
        std::cin >> p[i];
        deg[p[i]]++;
    }

    for (ll i = 2; i <= n; i++) {
        if (deg[i] == 0) {
            lvs[p[i]]++;
        }
    }

    for (ll i = 1; i <= n; i++) {
        if (deg[i] != 0 && lvs[i] <= 2) {
            std::cout << "No\n";
            return;
        }
    }

    std::cout << "Yes\n";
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