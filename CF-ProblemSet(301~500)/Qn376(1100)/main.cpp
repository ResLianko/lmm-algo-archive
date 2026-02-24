#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> a(n + 1);

    std::vector<int> vis(m + 1, 0);

    for (int i = 1; i <= n; i++) {
        int l;
        std::cin >> l;

        for (int j = 1; j <= l; j++) {
            int x;
            std::cin >> x;

            a[i].push_back(x);

            vis[x]++;
        }
    }

    int c = 0;

    for (int i = 1; i <= m; i++) {
        if (vis[i] == 0) {
            std::cout << "NO\n";
            return;
        }
    }

    for (int i = 1; i <= n; i++) {
        bool ok = true;
        for (auto it : a[i]) {
            if (vis[it] == 1) {
                ok = false;
                break;
            }
        }
        if (ok) {
            c++;
        }
    }

    if (c >= 2) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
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