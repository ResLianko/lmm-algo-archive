#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int a[1420][1420];

//Constructive Problem

void solve() {
    int n;
    std::cin >> n;
    
    std::vector<int> f(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> f[i];
    }
    
    //std::memset(a, 0, sizeof(a));
    //不要轻易考虑初始化一个巨大的二维数组，容易 T
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= f[i]; j++) {
            a[j][i] = j - 1;
        }
        if (f[i] < i) {
            for (int j = f[i] + 1; j <= i; j++) {
                a[j][i] = 0;
            }
        }

        for (int j = 1; j < i; j++) {
            if (a[j][i] == f[j]) {
                std::swap(a[j][i], a[j + 1][i]);//检查，若冲突就调整
            }
        }
    }
    
    for (int r = 1; r <= n; r++) {//由对称性
        for (int c = 1; c < r; c++) {
            a[r][c] = a[c][r];
        }
    }
    
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= n; c++) {
            std::cout << a[r][c] << ' ';
        }
        std::cout << '\n';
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