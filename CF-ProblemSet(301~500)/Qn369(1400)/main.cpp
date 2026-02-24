#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, m, k;
    std::cin >> n >> m >> k;

    //std::map<int, int> mp;

    std::vector<int> pos(k + 1);

    for (int i = 1; i <= k; i++) {
        int it;
        std::cin >> it;

        pos[it] = i;
    }

    int ans = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int it;
            std::cin >> it;

            ans += pos[it];

            // for (int f = 1; f < pos[it]; f++) {
            //     pos[]
            // }

            for (int f = 1; f <= k; f++) {
                if (pos[f] < pos[it]) {
                    pos[f]++;
                }
            }

            pos[it] = 1;
        }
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