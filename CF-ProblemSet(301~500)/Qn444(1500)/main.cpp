#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

const ll M = 1'000'000'007;
const ll N = 200010;

ll fac[N + 10], inv_fac[N + 10];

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

void initFac() {
    fac[0] = 1;
    for (ll i = 1; i <= N; i++) {
        fac[i] = fac[i - 1] * i % M;
    }

    inv_fac[N] = get_inv(fac[N], M);
    for (ll i = N - 1; i >= 0; i--) {
        inv_fac[i] = inv_fac[i + 1] * (i + 1) % M;
    }
}

ll C(ll n, ll m) {
    if (m < 0 || m > n) {
        return 0LL;
    } else {
        return ((fac[n]) * (inv_fac[m]) % M * inv_fac[n - m] % M);
    }
}

void solve() {
    ll n, k;
    std::cin >> n >> k;

    ll cnt1 = 0;//global

    //std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        //std::cin >> a[i];
        ll a;
        std::cin >> a;

        if (a == 1) {
            cnt1++;
        }
    }

    ll cnt0 = n - cnt1;

    if (cnt1 < ((k + 1) / 2)) {
        std::cout << 0 << '\n';
        return;
    }

    ll lo = (k + 1) / 2;
    ll hi = std::min(k, cnt1);

    ll ans = 0;

    for (ll c1 = lo; c1 <= hi; c1++) {
        ll c0 = k - c1;
        ans += C(cnt1, c1) * C(cnt0, c0) % M;
    }

    std::cout << (ans % M) << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    initFac();

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}