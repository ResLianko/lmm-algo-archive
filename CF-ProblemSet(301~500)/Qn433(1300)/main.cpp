#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int g[6][6];

void solve() {
    int m;
    std::cin >> m;

    for (int i = 1; i <= m; i++) {
        int u, v;
        std::cin >> u >> v;

        g[u][v] = 1;
        g[v][u] = 1;
    }

    bool hv3t = false, hv3f = false;

    for (int i = 1; i <= 5; i++) {
        for (int j = i + 1; j <= 5; j++) {
            for (int k = j + 1; k <= 5; k++) {
                if (g[i][j] == 1 && g[j][k] == 1 && g[k][i] == 1) {
                    hv3t = true;
                }
                if (g[i][j] == 0 && g[j][k] == 0 && g[k][i] == 0) {
                    hv3f = true;
                    // dbg
                    // debug(i)
                    // debug(j)
                    // debug(k)
                }
            }
        }
    }

    // if ((hv3t) && (!hv3f)) {
    //     std::cout << "WIN\n";
    //     return;
    // }
    // if ((!hv3t) && (hv3f)) {
    //     std::cout << "WIN\n";
    //     return;
    // }

    if ((hv3t) || (hv3f)) {
        std::cout << "WIN\n";
        return;
    }

    std::cout << "FAIL\n";

    // //dbg
    // std::cout << hv3t << ' ' << hv3f << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}