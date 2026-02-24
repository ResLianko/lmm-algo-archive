//本题考察容斥原理

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

std::vector<std::pair<ll, int>> subs;
//前者是素数子集的积（因为严格互素，所以事实上这里有 Pi ~ lcm ），后者是符号标记

void solve() {
    ll l, r;
    std::cin >> l >> r;

    ll tot = r - l + 1;
    ll badr = 0;//[1, r]中的坏数个数
    ll badl = 0;//[1, l - 1]中的坏数个数

    for (auto sub : subs) {
        ll p = sub.first;
        int sign = sub.second;
        badr += sign * (r / p);
        badl += sign * ((l - 1) / p);
    }

    std::cout << (tot - (badr - badl)) << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::vector<ll> prms = {2, 3, 5, 7};

    for (int m = 1; m < (1 << 4); m++) {
        ll prod = 1;
        int cnt = 0;
        for (int i = 0; i < 4; i++) {
            if (m & (1 << i)) {
                prod *= prms[i];
                cnt++;
            }
        }
        int sign = (cnt % 2 == 1) ? 1 : -1;
        subs.push_back({prod, sign});
    }

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//不过，我们有简洁得多的写法（原理完全相同）：

/*
仍然由【容斥原理】



#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll f(ll n) {
  return n - n/2 - n/3 - n/5 - n/7 + n/6 + n/10 + n/14 + n/15 + n/21 + n/35 - n/30 - n/42 - n/70 - n/105 + n/210;
}

void solve() {
    ll l, r;
    std::cin >> l >> r;
    std::cout << f(r) - f(l - 1) << '\n';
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



*/

/*
其中
ll f(ll n) {
  return n - n/2 - n/3 - n/5 - n/7 + n/6 + n/10 + n/14 + n/15 + n/21 + n/35 - n/30 - n/42 - n/70 - n/105 + n/210;
}

n - n/2 - n/3 - n/5 - n/7 + n/6 + n/10 + n/14 + n/15 + n/21 + n/35 - n/30 - n/42 - n/70 - n/105 + n/210
===
n - (+n/2 + n/3 + n/5 + n/7 
     - n/6 - n/10 - n/14 - n/15 - n/21 - n/35 
     + n/30 + n/42 + n/70 + n/105 
     - n/210)

其中，被减数为
     + n/2 + n/3 + n/5 + n/7 
     - n/6 - n/10 - n/14 - n/15 - n/21 - n/35 
     + n/30 + n/42 + n/70 + n/105 
     - n/210

    原问题化归为如何高效从 1 ~ n 的整数中，剔除被 2 / 3 / 5 / 7 整除的数，
    考虑余下的数的个数

    上面的交替加减，展示了更一般的容斥原理

    很清楚，项数也是 C41 / C42 / C43 / C44



    而作为整型除， n / p 将得到不超过 n 的正整数中，p 的倍数的个数

    以上
*/

/*
最后，关于为什么是 2^n - 1 项

只须在二项式定理中，令 a = b = 1 ，就有
    Sigma C_n^k = 2^n
再减去 Cn0 (=1)，即证
*/