//题意模糊的古早题。。。
#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int a[1005];

void solve() {
    int n; 
    std::cin >> n;

    int cnt = 1;
    int conse = 1;
    int maxConse = -1;

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << 1 << " " << 1 << '\n';
        return;//upd
    }

    std::sort(a, a + n);

    for (int i = 1; i < n; i++)
    {
        if (a[i] != a[i - 1]) {
            cnt++;
            maxConse = std::max(maxConse, conse);
            conse = 1;
        } else {
            conse++;
            if (i == (n - 1)) {
                maxConse = std::max(maxConse, conse);
            }
        }
    }
    


    std::cout << maxConse << " " << cnt << '\n';
    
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


