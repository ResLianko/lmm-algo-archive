#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> d(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> d[i];
    }

    std::vector<int> l(n + 1), r(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> l[i] >> r[i];
    }

    std::vector<int> L(n + 1), R(n + 1);
    L[0] = R[0] = 0;
    for (int i = 1; i <= n; i++) {//正向dp，维护飞机位置的可能区间
        if (d[i] == 0) {
            L[i] = std::max(L[i - 1], l[i]);
            R[i] = std::min(R[i - 1], r[i]);
        } else if (d[i] == 1) {
            L[i] = std::max(L[i - 1] + 1, l[i]);
            R[i] = std::min(R[i - 1] + 1, r[i]);
        } else if (d[i] == -1) {
            L[i] = std::max(L[i - 1], l[i]);
            R[i] = std::min(R[i - 1] + 1, r[i]);
        }

        if (L[i] > R[i]) {
            std::cout << -1 << '\n';
            return;
        }
    }

    //确定有解后，回溯（或者说反向dp）
    std::vector<int> ans(n + 1);
    ll h = L[n];
    for (int i = n; i >= 1; i--) {
        if (d[i] == 0) {
            ans[i] == 0;
        } else if (d[i] == 1) {
            ans[i] = 1;
            h--;
        } else if (d[i] == -1) {
            if (L[i - 1] <= h && h <= R[i - 1]) {//显然，对于我们维护的这一族区间 [L, R] ，任意相邻区间都互相可达，这保证了如此回溯的可行性
                ans[i] = 0;
            } else {//事实上可以加强到 h > R[i - 1] ，甚至进一步加强到 h = R[i - 1] + 1
                ans[i] = 1;
                h--;
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        std::cout << ans[i];

        if (i == n) {
            std::cout << '\n';
        } else {
            std::cout << ' ';
        }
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

//Sol

/*
Let's maintain the bounds L,R — the segment of heights 
in which hi can（可能） currently be.
Initially, L=R=0.

Now, we will iterate from i=1 to n. 
We could have risen by 1, so R increases by 1. 
We also cannot rise above ri or drop below li, so if R>ri, then R=ri, 
and if L<li, then L=li. 

If at any point L>R, then such an array d does not exist. 
Otherwise, it can be restored in reverse（反向恢复）.

The final asymptotic complexity（渐进时间复杂度） is O(n).
*/