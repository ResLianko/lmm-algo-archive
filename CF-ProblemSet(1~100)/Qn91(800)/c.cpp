#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, m; std::cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        if (i % 4 == 0) {
            std::cout << "#";
            for (int j = 0; j < m - 1; j++) {
                std::cout << ".";
            }
            std::cout << "\n";
        } else if (i % 2 == 0) {
            for (int j = 0; j < m - 1; j++) {
                std::cout << ".";
            }
            std::cout << "#\n";
        } else {
            for (int j = 0; j < m; j++)
            {
                std::cout << "#";
            }
            std::cout << "\n";
        }

    }
    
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


