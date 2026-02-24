#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 800 图论
//在一个非常简单的结构中判定三角恋
//这里只须 O(n) 扫一遍，判 a[a[a[i]]] == i 即可

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1, -1LL);

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    for (ll i = 1; i <= n; i++) {
        if (a[a[a[i]]] == i) {
            std::cout << "YES\n";
            return;
        }
    }

    std::cout << "NO\n";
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