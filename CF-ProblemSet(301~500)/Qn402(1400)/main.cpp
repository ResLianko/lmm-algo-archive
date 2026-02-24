#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
没什么好说的，有点电波的青构造

参见题解即可

btw，虽然题解没说，但是不难证明：
    SigB_min < ori_sum 时，
    (ori_sum - SigB_min) + Bmin_mx_elem > ori_mx_elem

下面实现

注意特判
*/

void solve() {
    ll n, q;
    std::cin >> n >> q;

    std::vector<ll> pfs(n + 1, 0), pf1(n + 1, 0);

    std::vector<ll> c(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> c[i];
        pfs[i] = pfs[i - 1] + c[i];
        pf1[i] = pf1[i - 1] + ((ll)(c[i] == 1));
    }

    while (q--) {
        ll l, r;
        std::cin >> l >> r;

        if (r == l) {
            std::cout << "NO\n";
            continue;
        }

        ll oris = pfs[r] - pfs[l - 1];
        
        ll minbs = 2LL * (pf1[r] - pf1[l - 1]) + 1LL * ((r - l + 1) - (pf1[r] - pf1[l - 1]));

        if (minbs > oris) {
            std::cout << "NO\n";
        } else {
            std::cout << "YES\n";
        }
    }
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