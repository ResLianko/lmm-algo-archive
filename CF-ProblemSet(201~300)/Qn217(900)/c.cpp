#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
这真是喵喵题吗。。。。。。

题解：
On one hand, 
    traveling from i to 1 and back takes time 2(i−1), 
    and traveling from i to n and back takes time 2(n−i). 
    Therefore, it must hold that ti>2max(i−1,n−i).

On the other hand, 
    if this condition is satisfied, 
    one can simply move back and forth between 1 and n directly.
    （在1和n之间来回移动）
*/

/* 题解依赖于最优解一定服从上述的“来回到底扫描“的模式 */
/* 如若不然，若存在折返或滞留，必定不最优（或者说，将无解） */

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);

    //ll mn = 10000000000;

    bool can = true;
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        //mn = std::min(mn, a[i]);
        if ((a[i] <= 2 * (i - 1)) || (a[i] <= 2 * (n - i))) {
            can = false;
        }
    }

    //ll cntmn = 0;
    //for (ll i = 1; i <= n; i++) {
    //    if (a[i] == mn) {
    //        cntmn++;
    //    }
    //}

    //if (mn == 1) {
    //    std::cout << "NO\n";
    //    return;
    //}

    if (can) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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