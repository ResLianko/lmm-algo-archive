#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
最大子段和 / 向负无穷取整 / 欧几里得取模
*/

const ll M = 1000000007;

/*
通常来说，C++ 的 / 是向 0 取整，而不是向负无穷取整
下面的 ll floor_div(ll a, ll b) 实现了向负无穷取整

同时，C++ 的 % 是向 0 取整取模，而不是欧几里得取模
下面的 ll euclid_mod(ll a, ll m) 实现了欧几里得取模
*/

ll floor_div(ll a, ll b) {
    ll q = a / b;
    if (((a < 0) ^ (b < 0)) && (a % b != 0)) {
        q--;
    }
    return q;
}

ll euclid_mod(ll a, ll m) {
    ll r = a - m * floor_div(a, m);
    return r;
}

void solve() {
    ll n, k;
    std::cin >> n >> k;

    ll tot = 0;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        tot += a[i];
    }

    // tot %= M;
    tot = euclid_mod(tot, M);
    tot = tot - M * (tot / M);

    std::vector<ll> L(n + 1), R(n + 1);

    for (ll i = 1; i <= n; i++) {
        if (i == 1) {
            L[i] = a[i];
        } else {
            if (L[i - 1] <= 0) {
                L[i] = a[i];
            } else {
                L[i] = L[i - 1] + a[i];
            }
        }
    }
    for (ll i = n; i >= 1; i--) {
        if (i == n) {
            R[i] = a[i];
        } else {
            if (R[i + 1] <= 0) {
                R[i] = a[i];
            } else {
                R[i] = R[i + 1] + a[i];
            }
        }
    }

    ll mxs = 0;// can empty

    for (ll i = 1; i <= n; i++) {
        mxs = std::max(mxs, L[i] + R[i] - a[i]);
    }



    // if (mxs <= 0) {
    //     std::cout << tot << '\n';
    //     return;
    // }

    // mxs %= M;
    mxs = euclid_mod(mxs, M);

    for (ll i = 1; i <= k; i++) {
        tot += mxs;
        //tot %= M;
        tot = euclid_mod(tot, M);
        mxs *= 2;
        //mxs %= M;
        mxs = euclid_mod(mxs, M);
    }

    std::cout << tot << '\n';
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