#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<std::vector<ll>> g(n + 1, std::vector<ll>());

    for (ll i = 1; i <= n - 1; i++) {
        ll u, v;
        std::cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    std::queue<ll> q;
    q.push(1);

    std::vector<bool> vis(n + 1, false);
    vis[1] = true;

    ll ans = 0;

    while (!q.empty()) {
        ll tp = q.front();
        q.pop();

        ll nbs = 0;

        //bool hvnxt = false;

        for (ll nb : g[tp]) {
            if (!vis[nb]) {
                //hvnxt = true;
                q.push(nb);
                ans++;

                vis[nb] = true;
                nbs++;
            }
        }



        nbs++;

        ll cost = 0;

        ll x = 1;

        while (x < nbs) {
            x *= 2;
            cost++;
        }

        ans += cost;
    }

    std::cout << ans << '\n';


}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}