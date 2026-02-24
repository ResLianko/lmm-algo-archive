#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
Hint:
What happens 
when we do 1 operation of the first type 
and 1 operation of the second type?

Sol:
若将两种操作各执行一次，所有元素都将减少 n+1
设事实上，我们执行x次1op，y次2op，则尽可能配对：
    我们执行了 std::min(x, y) 对操作
以及一些（可能是0次）单类型操作，可能都是op1，可能都是op2

若最终能全部置0，则做完成对操作后，余下的序列是一个
    算术序列（arithmetic sequence）

也即等差数列

并且，相邻元素差值的模就是上述“余下的单类型操作”的次数

Sol.====================================
（这里提到的xx操作都指其逆操作）：

其实，我们不妨说，我们要考察一个序列是否由全0序列经上述操作而来
对于一个全0序列，我们假设其先进行成对操作的逆操作（可能0次），再进行单操作的逆操作（可能0次）
因为顺序显然是不影响的
作成对操作，会使得序列成为常数列，且元素是n+1的倍数
接下来，作单操作，则会使序列成为等差数列，且公差的模就是单操作的次数，公差的符号则显示了单操作的类型

于是，判别法就很清楚了：
先考察题给序列是不是等差数列，若否，直接NO
若是，进一步考虑对最小元 mn 执行 p 次自减，其中，p 是公差的模
这是在模拟单操作（p次自减1，直接-p就好了）

至此，只须判定此时的 mn 是不是 n + 1 的倍数，若是，YES，反之，NO

（p.s.我们甚至不必关心是何种单操作）



下面实现，注意特判



sol.====================================
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    ll mn = 10000000000;
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        mn = std::min(mn, a[i]);
    }

    if (n == 2) {
        if (((std::min(a[1], a[2]) - std::abs(a[1] - a[2])) % 3 == 0) && ((std::min(a[1], a[2]) - std::abs(a[1] - a[2])) >= 0)) {
            std::cout << "YES\n";
            return;
        } else {
            std::cout << "NO\n";
            return;
        }
    }

    ll d = a[2] - a[1];
    for (ll i = 3; i <= n; i++) {
        if ((a[i] - a[i - 1]) != d) {
            std::cout << "NO\n";
            return;
        }
    }

    if (((mn - std::abs(a[1] - a[2])) % (n + 1) == 0) && ((mn - std::abs(a[1] - a[2])) >= 0)) {
        std::cout << "YES\n";
        return;
    } else {
        std::cout << "NO\n";
        return;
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