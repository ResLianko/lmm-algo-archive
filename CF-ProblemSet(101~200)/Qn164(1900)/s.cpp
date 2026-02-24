#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
Solution(official)
首先，遍历，若 ai>bi 就 swap(a/b) ，这显然是不妨的
然后，视 ai~bi 为线段（或者说区间），将其可视化
对于任意一对区间（a1b1/a2b2）：
分析【无交】【有交不包含】【有交包含】三种情形
发现只有无交情形（b1<a2）使得SigmaAbsDiff增大，并且增大量为
    2 * gap = 2 * (a2 - b1)
效率起见，我们在遍历期间就维护原和值与最值
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n), b(n);

    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    for (ll i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    ll sum = 0LL;
    ll maxa = -1LL;
    ll minb = 10000000000LL;
    for (ll i = 0; i < n; i++) {
        if (a[i] > b[i]) {
            std::swap(a[i], b[i]);
        }
        sum += (b[i] - a[i]);
        maxa = std::max(maxa, a[i]);
        minb = std::min(minb, b[i]);
    }

    ll gap = std::max((maxa - minb), 0LL);

    std::cout << (sum + 2 * gap) << '\n';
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