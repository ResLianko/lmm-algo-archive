#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
暴力是平方复杂度，2e5 必定 TLE

为高效解决此题，我们给出下面的定理

    Thm. 置换的【循环分解定理】
        若考虑 1~n 的排列 p，
        在所有的 i -> p[i] 间存在有向边 i -> p[i]，
        则这个图由若干个不交的环构成

依赖于此，立刻有 O(n) 的解
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> p(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> p[i];
    }

    std::string s;
    std::cin >> s;
    s = 'p' + s;

    std::vector<bool> vis(n + 1, false);
    std::vector<ll> ans(n + 1, 0);

    for (ll i = 1; i <= n; i++) {
        if (!vis[i]) {
            vis[i] = true;
            std::vector<ll> tp;
            tp.push_back(i);

            if (p[i] == i) {
                if (s[i] == '0') {
                    ans[i] = 1;
                }
            } else {
                ll nxt = p[i];

                ll cnt0 = 0;
                if (s[i] == '0') {
                    cnt0++;
                }
                
                while (nxt != i) {
                    if (s[nxt] == '0') {
                        cnt0++;
                    }
                    // 忘了打标记了
                    vis[nxt] = true;
                    // ^^^^^^^^^^^^
                    tp.push_back(nxt);
                    nxt = p[nxt];
                }

                for (ll j : tp) {
                    ans[j] = cnt0;
                }
            }
        }
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << ans[i] << ' ';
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