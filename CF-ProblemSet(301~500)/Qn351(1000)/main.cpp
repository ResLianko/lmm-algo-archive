#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;
    s = 'p' + s;

    std::vector<int> a, b;

    int c2 = 0;

    for (int i = 1; i <= n; i++) {
        if (s[i] == '1') {
            a.push_back(i);
        } else if (s[i] == '2') {
            c2++;
            b.push_back(i);
        }
    }

    int sza = a.size(), szb = b.size();

    if (c2 == 0) {
        std::cout << "YES\n";
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i == j) {
                    std::cout << 'X';
                } else {
                    std::cout << '=';
                }
            }
            std::cout << '\n';
        }
        return;
    }

    if (c2 >= 3) {
        std::cout << "YES\n";
        std::vector<std::vector<char>> g(n + 1, std::vector<char>(n + 1, '='));
        for (int i = 0; i < sza; i++) {
            for (int j = 0; j < sza; j++) {
                if (i == j) {
                    g[a[i]][a[j]] = 'X';
                }
                // else {
                //     g[a[i]][a[j]] = '=';
                //     g[a[j]][a[i]] = '=';
                // }
            }
        }

        for (int i = 0; i < b.size(); i++) {
            int x = i;
            int y = (i + 1) % szb;
            g[b[x]][b[y]] = '+';
            g[b[y]][b[x]] = '-';
        }

        // for (int i = 1; i <= n; i++) {
        //     for (int j = 1; j <= n; j++) {
        //         if (g[i][j] == '0') {
        //             g[i][j] = '=';
        //         }
        //     }
        // }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i == j) {
                    std::cout << 'X';
                } else {
                    std::cout << g[i][j];
                }
            }
            std::cout << '\n';
        }
    } else {
        std::cout << "NO\n";
        return;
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