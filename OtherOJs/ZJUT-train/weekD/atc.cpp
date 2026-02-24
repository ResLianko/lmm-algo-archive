#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

#define int long long

/*
本题要求熟悉所谓“多重集的组合数”（参见OIWIKI）
有时也称作星与条方法

考虑到独立性，将结果乘起来即为答案

依旧逆元快速幂，阶乘预处理
*/

const ll MOD = 1000000007;

ll qpow(ll a, ll b, ll m) {
    ll res = 1;
    while (b) {
        if (b & 1) {
            res = res * a % m;
        }
        a = a * a % m;
        b >>= 1;
    }
    return res;
}

ll get_inv(ll a, ll m) {
    return qpow(a, m - 2, m);
}

std::vector<ll> f, invf;
void preCalc(ll n) {
    f.resize(n + 1);
    invf.resize(n + 1);
    f[0] = 1;
    for (int i = 1; i <= n; i++) {
        f[i] = f[i - 1] * i % MOD;
    }
    invf[n] = get_inv(f[n], MOD);
    for (int i = n - 1; i >= 0; i--) {
        invf[i] = invf[i + 1] * (i + 1) % MOD;
    }
}

ll C(ll n, ll k) {
    if (k < 0 || k > n) {
        return 0;
    }
    return (f[n] * invf[k] % MOD * invf[n - k] % MOD);
}

void solve() {
    int n, M;
    std::cin >> n >> M;

    //分解素因子
    std::map<int, int> fs;//factors
    int m = M;
    for (int p = 2; p * p <= m; p++) {
        while (m % p == 0) {
            fs[p]++;
            m /= p;
        }
    }

    /* @@@@@ */
    if (m > 1) {
        fs[m]++;/* 注意，这一句是不能省的 */
    }
    /* @@@@@ */

    /*
    这基于
    如果 m 有一个大于 sqrt(m) 的质因数，
    那么它最多只有一个这样的质因数
    */

    int mxe = 0;
    for (auto& p : fs) {
        mxe = std::max(mxe, p.second);
    }

    int mxn = n + mxe;

    preCalc(mxn);

    ll ans = 1;
    for (auto &p : fs) {
        int e = p.second;
        ll ws = C(e + n - 1, n - 1);
        ans = ans * ws % MOD;
    }

    std::cout << ans << '\n';
}



signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}