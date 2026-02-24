#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll a, b, x, y, ans, c1, c2;
    std::cin >> a >> b >> x >> y;

    if (a % 2 == 0) {
        if (a <= b) {
            //std::cout << x * (b - a) << '\n';
            //c1 = x * (b - a);
            //2 = 
            if (a + 1 == b) {
                c1 = x;
                c2 = y;
                ans = std::min(c1, c2);
            } else if (a == b) {
                ans = 0LL;
            } else {
                //ans = x * (b - a);
                if (x <= y) {
                    ans = x * (b - a);
                } else {
                    //ans = y + (b - a - 1) * x;
                    ll cntxor = std::ceil(1.0 * (b - a) / 2);
                    ans = cntxor * y + x * (b - a - cntxor);
                }
            }
        } else {
            //ans = -1;
            std::cout << "-1\n";
            return;
        }
    } else {
        if (a == b) {
            ans = 0LL;
        } else if (a < b) {
            //ans = x * (b - a);
            if (x <= y) {
                ans = x * (b - a);
            } else {
                //ans = y + (b - a - 1) * x;
                ll cntxor = std::floor(1.0 * (b - a) / 2);
                ans = cntxor * y + x * (b - a - cntxor);
            }
        } else if (a - 1 == b) {
            ans = y;
        } else {
            std::cout << "-1\n";
            return;
        }
    }

    std::cout << ans << '\n';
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

//ac

/*
这个题的关键有两点，

    第一
        一个自然数（非负整数）异或 1，即 n⊕1
        若原值为奇数，则效果为 -1
        若原值为偶数，则效果为 +1
        原因很简单，
            异或1相当于二进制其余位不变，末位变反
            奇数二进制末位为1，变为0则-1
            偶数二进制末位为0，变为1则+1

    第二
        greedy要严谨
        普遍而言，对于cost更少的操作，我们（可能）希望其尽可能多地实施
        这时，不仅要考虑尽量用低花费操作再用高花费操作
        还要考虑用高花费操作后，是否条件将会变得允许我们采取低花费操作
*/