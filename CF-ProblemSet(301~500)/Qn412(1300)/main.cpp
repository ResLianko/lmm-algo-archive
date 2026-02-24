#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, m;
    std::cin >> n >> m;

    std::vector<std::vector<ll>> g(n + 1);

    for (ll i = 1; i <= m; i++) {
        ll u, v;
        std::cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    for (ll st = 1; st <= n; st++) {
        //std::vector<bool> vis(n + 1, false);
        std::vector<ll> dist(n + 1, -1);

        ll d1 = 0, d2 = 0;

        std::queue<ll> q;
        //vis[st] = true;
        dist[st] = 0;

        q.push(st);

        bool ok = true;

        while (!q.empty()) {
            ll u = q.front();
            q.pop();

            ll udist = dist[u];

            // if (udist >= 3) {
            //     continue;
            // }

            

            for (ll v : g[u]) {
                //if (!vis[v]) {
                if (dist[v] == -1) {
                    //vis[v] = true;
                    dist[v] = udist + 1;
                    q.push(v);

                    if (dist[v] == 1) {
                        d1++;
                    } else if (dist[v] == 2) {
                        d2++;
                    } else {
                        ok = false;
                        break;
                    }
                }
            }

            if (!ok) {
                break;
            }
        }

        if (!ok) {
            continue;
        } else {
            if (d1 + d2 != n - 1) {
                continue;
            } else {
                //std::cout << "TEST1";
                if ((d2 > 0) && (d1 > 0) && (d2 % d1 == 0)) {
                    std::cout << d1 << ' ' << (d2 / d1) << '\n';
                    return;
                } else {
                    continue;
                }
            }
        }
    }

    /*
    这里我们无需 check 是否每个 d=1 的点上都接有相同个数的 d=2 的点
    因为不难注意到，若某个基准点往外搜索，有且仅有d1和d2两种点
    那么这个基准点必定不是二层点或者三层点，而一定是中心点
    */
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