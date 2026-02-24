#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
补一道紫数学题

首先指出，【连续两次的取模不具备可换序性】
譬如：
    10 % 4 % 6 = 2
    10 % 6 % 4 = 0
    显见不相等

然而，【当模数具备倍数关系时，连续两次的取模就具备可换序性了】
并且，【其结果是对较小模数取余的结果】
亦即：
    x % a = (x % a) % (ba) = (x % (ba)) % a

    证明一下：
        首先，证明 x % a = (x % a) % (ba)
            注意到 ba >= a > (x % a) ，显然成立
        再证 x % a = (x % (ba)) % a
            设 x % (ba) = r
            就有 x / (ba) = q ... r
            即 x = baq + r
            于是 r % a = (x - baq) % a = x % a
        证毕

于是，有了这个引理，我们就能立刻得到：
    连续多次取模，也不具备可换序性
    但，若最小元整除其余所有元素，
    那么就可换序

这意味着，若存在整除其余所有模数的模数（此时它必最小）
    ((((x%a_p1)%a_p2)%a_p3)%...%a_pk) 的值
        只与 x 和无序多重集 a 有关
对任意 x ，当 x 确定后，无论 a_i 如何排列，如何换序，结果恒不变

事实上，反之，若对任意 x ，有上述的可换序性，那么
    这些模数中必定存在一个，它能整除其余所有模数

    这个证明的构造参看题解，这里从略

至此，我们得到了最关键的观察：
    数组服从题设性质的充要条件是：
        最小元整除其余所有元

于是，计数问题的解已经清晰：
    ans = 0
    for i : 1 ~ n
        对于ai开头的可能序列，
        后缀是从 2i 3i 4i ... (<=n) 中取 k-1 个
        因此，若设 d = floor(n / i)
        只须将组合数累加到答案，确切来说：
        ans += C_{d - 1}^{k - 1}

实现见代码
用到模逆元，快速幂那一套手法，见下
*/

/*
【模逆元】
我们定义：
    若 a * x === 1 (mod m)
    就称 x 是 a 在模 m 下的模逆元（数论倒数），记 a^(-1)
    注意，a与m必须互素（gcd(a, m) = 1）否则逆元不存在

由初等数论知道：
    设 d = gcd(a, b) ，
        则存在整数 x, y 使得 ax + by = d（ Bezout 定理 ）

    若 gcd(a, m) = 1 则存在 s, t 使得 as + mt = 1
    两边取模，有：
        a * s % m + 0 = 1 % m
    于是
        a * s === 1 (mod m)
存在性证毕

另外，逆元在模意义下唯一，证明从略

下面的讨论都在取模意义下进行

在取模意义下，一般的除法难以进行
逆元的贡献在于，将除以除数转化为了乘以逆元
    (a / b) mod m = (a × b⁻¹) mod m

逆元（inv）的求法

一般求法涉及到扩欧（exgcd），暂时不看
特别地，若模数为素数（譬如计数题中的大素数），则有如下的求法：

费马小定理指出：
    设 p 为素数，a 为整数，则
        a^p === a (mod p)
    特别地，
        若 p 不整除 a ，则 a^(p-1) === 1 (mod p)

由此，a^(m-1) === 1 (mod m)
      a * a^(m-2) === 1 (mod m)
这意味着 a^(m-2) 就是 a 的逆元

借由快速幂，可在 log(p) 内求得

【】【oiwiki】【】

int pow(int a, int b, int m) {
  long long res = 1, po = a;
  for (; b; b >>= 1) {
    if (b & 1) res = res * po % m;
    po = po * po % m;
  }
  return res;
}

int inverse(int a, int p) { return pow(a, p - 2, p); }

【】【oiwiki】【】
*/

const ll M = 998244353;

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

/*
为求组合数，下面预处理阶乘和阶乘逆元
*/

const ll N = 500100;

ll fac[N + 10], inv_fac[N + 10];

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
    initFac();

    ll n, k;
    std::cin >> n >> k;

    ll ans = 0;

    if (k > n) {
        std::cout << 0 << '\n';
        return;
    }

    for (ll i = 1; i <= n; i++) {
        ll d = (n / i);
        ans += C(d - 1, k - 1);
        ans %= M;
    }

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}