//待补

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int sum;

/*
一副扑克牌有a1张A，a2张2，...，a13张K （0 <= a_i <= 1e6）
我们希望打（凑）出尽可能多的三带一，问最多打（凑）出多少个（三带一）

三带一 := AAAB 型牌，三张相同，一张与前面的三张不同
牌不能重用

注意，最后一张牌不能与前三张相同（换言之，不能是炸弹）

如果允许相同，代码是好写的（参见 wa.cpp ），
只须统计不重合等值三元组的数量、散牌的数量，
并在必要的时候拆整为散，采用一点简单的数学代换得到答案
注意特判无牌和只有一类牌的情形

然而，四张相同是不被允许的，这就大大增加了麻烦

========== SOLUTION ==========

考虑二分答案

判定某个 Ans 是否有解

【*】
设 p 个三带一能被打出，则一切 < p 个三带一也能被打出
随着 p 的增加，
    或者对任意的 p' ， p' 个三带一都能被打出，
    或者某个 p' 之后，更多数量的（ > p' 个）三带一都将不再能被打出
因此可以二分答案

判定逻辑见 check() 函数
*/

int a[17];

bool check(int x) {
    int l = 0, r = 0;
    for (int i = 1; i <= 13; i++) {
        int R = a[i] / 3;//表示牌 i 最多可以组成的三张相同牌的组数
        int L = (a[i] - sum + 3 * x);
        //这就是为什么 sum 开成全局变量
/*
P.S.
L = (a[i] - sum + 3 * x)
  = (a[i] - (sum - 3 * x))

sum - 3 * x 表示总剩余牌数（扣除用于三张相同牌的牌）

a[i] - (sum - 3 * x) 表示牌 i 超出总剩余牌数的部分

*/
        if (L < 0) {
            L = 0;
        } else {
            L = (L + 1) / 2;
        }

        if (L > R) {
            return false;
        }

        l += L;
        r += R;
    }

    if (l <= x && x <= r) {
        return true;
    }

    return false;
}

void solve() {
    //int sum = 0;
    sum = 0;
    for (int i = 1; i <= 13; i++) {
        std::cin >> a[i];
        sum += a[i];
    }

    int l = 0, r = sum / 4;
    while (l < r) {
        ll mid = l + (r - l + 1) / 2; // 注意这里的 +1
        if (check(mid)) {
            l = mid; // 尝试更大的值
        } else {
            r = mid - 1; // 尝试更小的值
        }
    }

    std::cout << l << '\n';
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