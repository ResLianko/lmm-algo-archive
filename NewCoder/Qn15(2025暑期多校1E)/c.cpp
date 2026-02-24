/*
大致题意：
将所有可被表示为【两个不同正整数的平方差】的【正整数】从小到大（1~infty）标号
由a和b计算 |a^2 − b^2| 的标号
*/
/*
题解：
考虑哪些数字可以作为两个不同正整数的平方差：
    【】首先，1不能被表示
        除此（1）以外，所有奇数都可以被表示
        因为 (k+1)^2 - k^2 = 2k+1 (k > 0)
    【】下面考虑偶数
        首先，形如4k+2 (k>=0) 的偶数不能被表示
        而后，
            4 不能被表示，
            形如4k（k≥2）的偶数可以表示为(k+1)^2 − (k−1)^2
        【】【】【】
        下面，我们来证明这一点：
            考虑，一般地：
                d = (k+m)^2 - k^2 = 2km + m^2
            当m取奇数时，d 显然为奇

            因此，d 为偶时，必有 m = 2p (p >= 1)
            于是，t = 4(kp + p^2)
            其中，k>=1 && p>=1

            显然，4k+2 和 4 都不合法

            （注意，偶数只有【4k】和【4k+2】两型）

            下面，清晰起见，写：
                t = 4p(k + p)
            令 p = 1，有
                t = 4(k + 1)
            这表明，k>=1 的所有情形都合法
            也就是说，解集覆盖了所有的 4k （除了4）

    【】最终，有
        d := |a^2 - b^2|

        答案就是⌊(d−1) / 2⌋ + max(⌊d / 4⌋ − 1, 0)

        或者，采取更清晰易读的写法，见代码
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll a, b;
    std::cin >> a >> b;
    
    ll d = std::abs(a * a - b * b);
    
    ll ans = 0LL;
    
    ans += std::max((d / 4 - 1), 0LL);
    
    if (d % 2 == 0) {
        ans += (d / 2);
        ans--;
    } else {
        ans += ((d + 1) / 2 - 1);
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