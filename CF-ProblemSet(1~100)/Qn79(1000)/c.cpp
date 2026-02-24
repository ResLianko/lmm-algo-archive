#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

char a[55][55];

void solve() {
    int n, m;
    std::cin >> n >> m;

    char tp;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            tp = std::cin.get();
            if (tp == '\n') {
                a[i][j] = std::cin.get();
            } else {
                a[i][j] = tp;
            }
            
        }
        
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (a[i][j] == '1') {
                bool rowCan = true;
                for (int x = 1; x < j; x++)
                {
                    if (a[i][x] == '0') {
                        rowCan = false;
                        break;
                    }
                }

                bool colCan = true;
                for (int x = 1; x < i; x++)
                {
                    if (a[x][j] == '0') {
                        colCan = false;
                        break;
                    }
                    
                }

                if (rowCan == false && colCan == false) {
                    std::cout << "NO\n";
                    return;
                }
                
                
            }
        }
        
    }

    std::cout << "YES\n";
    
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


