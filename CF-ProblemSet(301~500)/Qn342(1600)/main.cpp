#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* guess假了 */
/* 捏麻麻的，怎么往 D2B 放1600啊 */

/*
正解依赖于如下的事实

首先，让我们记  
    除以2下取整 为 下变换 dn (n)
    除以2上取整 为 上变换 up (m)

平凡地，众所周知，偶数的dn和up结果都是
    e / 2
也就是
    e >> 1
而奇数有：
    dn x = (x-1)/2
    up x = (x+1)/2

我们不难注意到，因为x为奇，所以x&1==1，即最低位为1
所以，它的 dn 变换，就等价于 x >>= 1
而 up 变换，则是 先自增 1 ，再右移 1 

我们很容易看到，这种变换（奇数的up），要么维持原位数，要么减少1位
这里的位数是二进制表示的位数

依照题解的构造，我们将 x 划分为最低的n+m位（r块）和剩余部分（l块）
下面，非常关键地，我们指出：
    变换结果要么是 l ，要么是 l+1 

因为，n + m 次变换，最多波及 l 块 1 次，即令其++
很明确，若要波及 l 块，则 r 块必定经历1111111这样的全1状态
而波及的结果就是r块变为全0
设第j次up操作恰好波及l块，通过定量的严谨的数学推演，立证最多波及 l 块 1 次
不难，这里从略

有了这个引理，让我们回到题解：
    若最高的m位中没有1，则上述的波及永不发生
    即，结果恒为 l
    反之，我们总能先n次dn再m次up，则上述的波及必定发生
    先m后n，虽然未必保证波及发生或不发生，但从minimize的角度而言必定最优
    所以，（很遗憾），我们需要模拟，而无法真的 O(1) 输出 l / l+1

下面实现
*/

int dn(int x, int n) {
    while (n--) {
        if (x == 0) {
            return 0;
        }
        x >>= 1;
    }
    return x;
}

int up(int x, int n) {
    while (n--) {
        if (x <= 1) {
            return x;
        }
        x = (x + 1) >> 1;
    }
    return x;
}

void solve() {
    int x, n, m;
    std::cin >> x >> n >> m;

    std::cout << dn(up(x, m), n) << ' ' << up(dn(x, n), m) << '\n';

/*
    int mn, mx;

    int y = x, ym = m, yn = n;

    
    //while ((y % 2 == 0) && (ym >= 1)) {
    //    y /= 2;
    //    ym--;
    //}
    

    while ((y > 0) && ((yn > 0) || (ym > 0))) {

        if (y == 1 && yn == 0) {
            break;
        }

        if (y % 2 == 0) {
        //if (y & 1 == 0) {
            if (ym > 0) {
                y /= 2;
                ym--;
            } else {
                y /= 2;
                yn--;
            }
        } else {
            if (yn > 0) {
                y = (y - 1) / 2;
                yn--;
            } else {
                y = (y + 1) / 2;
                ym--;
            }
        }
    }

    while ((x > 0) && ((n > 0) || (m > 0))) {

        if (x == 1 && n == 0) {
            break;
        }

        if (x % 2 == 0) {
            if (n > 0) {
                x /= 2;
                n--;
            } else {
                x /= 2;
                m--;
            }
        } else {
            if (m > 0) {
                x = (x + 1) / 2;
                m--;
            } else {
                x = (x - 1) / 2;
                n--;
            }
        }
    }

    std::cout << y << ' ' << x << '\n';
*/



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