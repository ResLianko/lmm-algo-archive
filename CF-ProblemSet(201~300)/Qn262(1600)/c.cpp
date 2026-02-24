#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
题意：
    非负整数组，逐个删除元素，
    每删除一个，就累加当前数组的 MEX 到 m（初始为0）
    求累加量 m 的最小值（删除顺序自定）

Sol:
    我们只考虑 MEX 降为零前的操作，
    因为此后 MEX 将恒为零，对 m 无贡献

    我们看到，删除 > 当前数组的 mex 的数，一定是劣的
    这会导致无意义的累加，只会将情形变坏（我们完全可以待mex=0再删除它们）

    因此，我们只考虑删除 < curMex 的值 
    (我们当然不能删除curMex，因为根据定义它根本不在数组中)

    更强地，我们指出，若要删除 x ，就要（步骤上）连续删除所有的 x ，
    因为若不删完，则 mex 不变，产生无意义cost必定不优
    （这些也可以之后再删）

    于是我们得到题解中的引理（只删除<curMex的元素，且一次删完）

    由此，我们立刻得到，mex=0前所删的值必定不增

    dp 见代码
*/

ll a[5010], dp[5010], n, m;

const ll Inf = 0x3f3f3f3f3f3f3f3f;

void solve() {
    m = 0;
    std::cin >> n;

    for (ll i = 0; i <= n; i++) {
        a[i] = 0;
        dp[i] = Inf;
    }

    ll tp;
    for (ll i = 1; i <= n; i++) {
        std::cin >> tp;
        if (tp < n) {
            /*
            总共只有 n 个输入，因此 MEX <= n
            于是，< MEX 的元素一定 < n ，它们即是我们考虑的有效元素
            */
            a[tp]++;
            //这里是在维护每个有效元素的出现次数
        }
    }

    /* 这里是在求 MEX */
    while (a[m]) {
        m++;
        //m := MEX
    }

    dp[m] = 0;

    for (ll i = m; i >= 1; i--) {
        //for (ll j = 0; j < i; j++) {
        //    dp[j] = std::min(dp[j], dp[i] + i * a[j]);
        //}

        for (ll j = i - 1; j >= 0; j--) {
            dp[j] = std::min(dp[j], dp[i] + (a[j] - 1) * i + j);
        }

        /*
            内层循环的正逆是无关紧要的
        */
    }

    std::cout << (dp[0]) << '\n';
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