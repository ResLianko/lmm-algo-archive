#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
很好的 trick
不管叫它懒标记还是懒更新还是懒重置还是什么都好

唯有在实现的时序细节上有一点点 dirty
*/

void solve() {
    ll n, m, h;
    std::cin >> n >> m >> h;

    std::vector<ll> o(n + 1), a(n + 1);//original
    std::vector<ll> lastUpd(n + 1, 0);//上一次被执行+=操作的时间点

    for (ll i = 1; i <= n; i++) {
        std::cin >> o[i];
        a[i] = o[i];
    }

    ll lastRe = 0;//上一次全局重置的时间点（m_i）

    for (ll i = 1; i <= m; i++) {
        ll b, c;
        std::cin >> b >> c;

        //lastUpd[b] = i;

        if (lastRe >= lastUpd[b]) {
            a[b] = o[b];
        } else {
            // null
        }

        lastUpd[b] = i;

        a[b] += c;

        if (a[b] > h) {
            lastRe = i;
            /*
            a[b] = o[b];//may
            如果不要这一句
            也能通过（而且，当然，有极微小的优化）
            */
        }
    }

    for (ll i = 1; i <= n; i++) {
        if (lastRe >= lastUpd[i]) {
            std::cout << o[i] << ' ';
        } else {
            std::cout << a[i] << ' ';
        }
    }

    std::cout << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}