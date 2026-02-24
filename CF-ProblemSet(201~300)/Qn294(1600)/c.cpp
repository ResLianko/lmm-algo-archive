#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
Sol.

1. k <= n
    此时，注意到两点：
        首先，不妨把initial和additional分开看
        再者，不可能访问已访问过的点位，因为这样必定不优（<optimal）
            在这样的观点下，我们立刻得到如下的结论：
    addi为常值：0 + 1 + 2 + ... + (k-1) = k(k-1)/2
    init即为和最大的k长区间，这由前缀和可以O(n)得到

<1.5>我们指出，能将addi和init分开算的理由是
    We can find that maximizing the two parts shares the same strategy.
这在情形1中是显见的。并且，在情形2中，我们也将如此判定

2. k > n
    当然，我们能取走所有蘑菇，即：
        init = Sigma {a_i}
    至于 addi ，见代码
*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> pf(n + 1, 0);

    std::vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        pf[i] = pf[i - 1] + a[i];
    }

    ll ans;

    if (n == 1) {
        std::cout << (a[1] + k - 1) << '\n';
        return;
    }

    if (k <= n) {
        ans = -5;
        ll addi = k * (k - 1) / 2;
        for (int l = 0; l <= n - k; l++) {
            ans = std::max(ans, (pf[l + k] - pf[l]));
        }
        ans += addi;
    } else {
        ans = pf[n];

        //k--;
        //ll q = k / (2 * n - 2);
        //ll res = k % (2 * n - 2);
        //ans += (q * (3 * n * (n - 1) / 2));
        //ll q2 = res / (n - 1);
        //ll res2 = res % (n - 1);
        //ans += q2 * (n * (n - 1) / 2);
        //ans += res2 * (res2 + 1);
        //好吧显然这个贪心是假的

        //test
        ans += (k - n);
        ans += (2 * k - n) * (n - 1) / 2;
        //ac
        //这是另一个有道理得多的贪心，分层推推公式即可
        //我们看到，这次对了。。。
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