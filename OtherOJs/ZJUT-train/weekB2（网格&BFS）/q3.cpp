#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



struct S {
    ll x;
    ll y;
    ll t;
};



void solve() {
    ll m;
    std::cin >> m;

    std::vector<std::vector<ll>> d = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

    //std::vector<S> v(m);

    // mx ++ ++ ++
    //std::vector<std::vector<bool>> isSafe(303, std::vector<bool>(303, true));//300 301 sf

    // for (ll i = 0; i < m; i++) {
    //     std::cin >> v[i].x >> v[i].y >> v[i].t;

    //     isSafe[v[i].x][v[i].y] = false;
    //     isSafe[v[i].x + 1][v[i].y] = false;
    //     isSafe[v[i].x][v[i].y + 1] = false;

    //     if (v[i].x - 1 >= 0) {
    //         isSafe[v[i].x - 1][v[i].y] = false;
    //     }

    //     if (v[i].y - 1 >= 0) {
    //         isSafe[v[i].x][v[i].y - 1] = false;
    //     }
    // }

    // std::sort(v.begin(), v.end(), [](const S& f, const S& g) {
    //     f.t < g.t;
    // });

    //std::vector<std::vector<bool>> curSafe(303, std::vector<ll>(303, true));

    std::vector<std::vector<ll>> g(303, std::vector<ll>(303, 2000));
    // 2000 safe
    // t not safe / < t safe

    std::vector<std::vector<bool>> vis(303, std::vector<bool>(303, false));

    for (ll i = 0; i < m; i++) {
        //std::cin >> v[i].x >> v[i].y >> v[i].t;

        ll x, y, t;
        std::cin >> x >> y >> t;

        g[x][y] = std::min(g[x][y], t);
        g[x + 1][y] = std::min(g[x + 1][y], t);
        g[x][y + 1] = std::min(g[x][y + 1], t);

        if (x - 1 >= 0) {
            g[x - 1][y] = std::min(g[x - 1][y], t);
        }

        if (y - 1 >= 0) {
            g[x][y - 1] = std::min(g[x][y - 1], t);
        }
    }

    // std::sort(v.begin(), v.end(), [](const S& f, const S& g) {
    //     f.t < g.t;
    // });

    std::queue<std::vector<ll>> q;

    q.push({0, 0, 0});
    vis[0][0] = true;

    while (!q.empty()) {
        auto cur = q.front();
        q.pop();

        ll x = cur[0];
        ll y = cur[1];
        
        if (g[x][y] == 2000) {
            std::cout << cur[2] << '\n';
            return;
        }

        for (auto& dr : d) {
            ll nx = x + dr[0];
            ll ny = y + dr[1];

            if (nx >= 0 && nx <= 320 && ny >= 0 && ny <= 320) {
                if ((cur[2] + 1) < g[nx][ny]) {
                    if (!vis[nx][ny]) {
                        vis[nx][ny] = true;
                        q.push({nx, ny, cur[2] + 1});
                    }
                }
            }
        }
    }

    std::cout << -1 << '\n';

}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}