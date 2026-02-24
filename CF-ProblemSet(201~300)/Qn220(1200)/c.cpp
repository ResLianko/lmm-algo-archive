#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//数论题
/*
注意到，全偶时必定合法，故 k 奇时解法显然
下面考虑 k 偶时
这里，需要注意到自然数列的结构和模的性质
注意到：

    对于任意的正整数，
        其要么+0而被3整除（%3==0）
          要么+1而被3整除 ...==2
          要么+2而被3整除 ...==1
    这一点对于aj成立，对于偶数k也成立

于是，k%3==1和k%3==2的情形就很好处理了
前者，对余0的a加0次，对余1的加2次，对余2的加1次
后者，对余0的a加0次，对余1的加1次，对余2的加2次（2+2=4,4%3=1）

最终，只剩下 k%3==0&&k%2==0 的情形，即k是6的倍数
这里，当然 k >= 6

6的倍数，自然模5余1（*upd+++:这句是错的）
仿照上例（全3x），我们得到全5x的手法

**wrong
a%5==:
0 0k
1 4k
2 3k
3 2k
4 1k
**wrong

***upd+++

而这是合法的（系数<=k==6）**wrong

QED，下面实现



upd: 并非qed
正解见代码（@）

*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (k % 2 != 0) {
        for (ll i = 1; i <= n; i++) {
            if (a[i] % 2 != 0) {
                a[i] += k;
            }
        }
    } else if (k % 3 == 1) {
        for (ll i = 1; i <= n; i++) {
            if (a[i] % 3 == 1) {
                a[i] += 2 * k;
            } else if (a[i] % 3 == 2) {
                a[i] += k;
            }
        }
    } else if (k % 3 == 2) {
        for (ll i = 1; i <= n; i++) {
            if (a[i] % 3 == 1) {
                a[i] += k;
            } else if (a[i] % 3 == 2) {
                a[i] += 2 * k;
            }
        }
    } else {
        //for (ll i = 1; i <= n; i++) {
        //    if (a[i] % 5 == 1) {
        //        a[i] += 4 * k;
        //    } else if (a[i] % 5 == 2) {
        //        a[i] += 3 * k;
        //    } else if (a[i] % 5 == 3) {
        //        a[i] += 2 * k;
        //    } else if (a[i] % 5 == 4) {
        //        a[i] += 1 * k;
        //    }
        //}

        //@ sol: 
        //下面的这个构造对一切情形都适用，和k是不是2/3/6的倍数无关
        /* === */
        for (auto& ai : a) {
            //cin >> i;
            ai += (ai % (k + 1)) * k;
        }
        /* === */
        /*
        这个构造的原理在于
            1.
            操作总相当于加上0~k的整系数乘以k
            所以是合法的
            2.
            [ai + (ai % (k + 1)) * k] % (k + 1) == 0
            这是因为，取 k+1 为模数时，置 系数 ci = (ai % (k + 1))
            有如下的同余关系
            ai+ci*k === ci+ci*k === 0
        以上
        */
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
    }

    std::cout << '\n';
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