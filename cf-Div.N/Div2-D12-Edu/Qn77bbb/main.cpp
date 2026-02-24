#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
构造

这道构造，基于一个关键的 trick ，称为前缀异或
至于下面注释掉的构造，毫无疑问会溢出而 WA 掉

所谓的前缀异或，就是异或意义上的前缀和
确切来说：

XOR_{i=l}^{r} = pf[r]⊕pf[l-1]

其中，pf[x]是从a1到ax的异或和，即
a1^a2^...^an

证明留作习题

实现上，可以先令 pf[0] = 0


*/

void solve() {
    ll n, l, r;
    std::cin >> n >> l >> r;

    //ll len =  r - l + 1;

    //std::vector<ll> a(n + 1, 0);

    // if (len % 2 == 0) {
    //     ll st = 1;
    //     for (ll i = l; i <= (l + (len / 2) - 1); i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }
    //     st = 1;
    //     for (ll i = (l + (len / 2)); i <= r; i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }

    //     for (ll i = 1; i < l; i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }

    //     for (ll i = r + 1; i <= n; i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }
    // } else {
    //     ll st = 1;
    //     for (ll i = l; i <= ((l + r) / 2); i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }
    //     st = 1;
    //     for (ll i = ((l + r) / 2 + 1); i <= r; i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }

    //     a[r] += a[(l + r) / 2];

    //     for (ll i = 1; i < l; i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }

    //     for (ll i = r + 1; i <= n; i++) {
    //         a[i] = st;
    //         st *= 2;
    //     }
    // }

    // 溢出

    std::vector<int> pf(n + 1, 0);

    for (int i = 0; i <= n; i++) {
        pf[i] = i;
    }

    pf[r] = l - 1;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        a[i] = pf[i] ^ pf[i - 1];
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
    }
    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}