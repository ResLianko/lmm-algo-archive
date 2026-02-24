#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

ll f(ll x) {
    ll res = 0;
    while (x) {
        res += (x % 10);
        x /= 10;
    }
    return res;
}

ll A[105];
ll pf_fA[105];

void solve() {
    ll n;
    std::cin >> n;

    A[0] = 1;
    pf_fA[0] = 1;

    for (ll i = 1; i <= n; i++) {
        A[i] = pf_fA[i - 1];
        pf_fA[i] = pf_fA[i - 1] + f(A[i]);
    }

    //for (ll i = 0; i <= n; i++) {
    //    std::cout << A[i] << ' ';
    //}

    std::cout << A[n] << '\n';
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