/*
===========================================================
题意：
我们将所有正整数升序无间隔放置，得到如下的无穷数码序列：

12345678910111213141516...

其每一项都是单个的 0~9 的数码

现给定正整数 k ，求前 k 项和，即无穷序列中前 k 个数码的和

e.g.
5 -> 12345 -> 15
13 -> 1234567891011 -> 45 + 3 = 48
============================================================
Solution.
首先，1 <= k <= 10^15 ，所以打表前缀和数组是不现实的
考察这个序列，不难想到，应当依数字的位数分组，再行分析

为得到前 k 个数码的和，我们二分查找最大的正整数 n ，使得
    从 1 到 n 的数字的位数之和不超过 k
若能成功，就可以分段求得 S_k

为此，我们定义两个函数：

【1】bitLen ：从 1 到 n 的数字的位数之和

ll bitsLen(ll n) {
    if (n <= 0) {
        return 0;
    }

    ll tot = 0LL, start = 1, cd = 1;
    // cd := cnt digit := 位数

    //start是每一类N位数的首元素，例如 1 10 100 1000 10000 ...
    //end则是每一类N位数的末元素，例如 9 99 999 9999 99999 ...

    while (start <= n) {
        ll end = start * 10 - 1;
        if (end > n) {
            end = n;
        }
        tot += (end - start + 1) * cd;
        start *= 10;
        cd++;
    }

    return tot;
}

【2】bitSum ：计算从1到n的所有数字的数位和之和

后续分析见代码

*/

#include <bits/stdc++.h>
 
#define debug(x) { std::cout << #x << " === " << x << "\n"; }
 
using ll = long long;
 
ll bitsLen(ll n) {
    if (n <= 0) {
        return 0;
    }
 
    ll tot = 0LL, start = 1, cd = 1;
    
    while (start <= n) {
        ll end = start * 10 - 1;
        if (end > n) {
            end = n;
        }
        tot += (end - start + 1) * cd;
        start *= 10;
        cd++;
    }
 
    return tot;
}
 
ll bitsSum(ll n) {
    if (n <= 0) {
        return 0;
    }

    //对于每一位，函数计算该位上所有数字的总和
 
    ll tot = 0, i = 1;
    while (i <= n) {//i : 1, 10, 100, 1000...（代表“位”：个十百千万...）
        ll q = n / i;//商（quotient）：第 f 位及以上的数所成的数（f = {10的幂次} + 1 = log_{10}{i} + 1）
        ll r = n % i;//余数（remainder）
        //【】这相当于取前部和后部【】
        ll nT = q / 10;// full_cycle
        tot += nT * 45 * i;
        // 45 = 1 + 2 + 3 + ... + 9
        //or 45 = 0 + 1 + 2 + 3 + ... + 9
 
        ll d = q % 10;
        for (ll dd = 0; dd < d; dd++) {
            tot += dd * i;
        }
        tot += d * (r + 1);
        i *= 10;
    }
    return tot;
}
 
void solve() {
    ll k;
    std::cin >> k;
 
    ll l = 1, r = k, n = 0;
    while (l <= r) {
        ll mid = (l + r) / 2;
        ll it = bitsLen(mid);
        if (it <= k) {
            n = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
 
    ll len = bitsLen(n);
    ll s1 = bitsSum(n);
    ll resi = k - len;
 
    if (r == 0) {
        std::cout << s1 << '\n';
    } else {
        ll np1 = n + 1;
        std::string stp = std::to_string(np1);
 
        ll s2 = 0;
        for (ll i = 0; i < resi; i++) {
            s2 += stp[i] - '0';
        }
 
        std::cout << (s1 + s2) << '\n';
    }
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