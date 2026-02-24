#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 二分答案

// 用 vec 会 T

int n, tot, l = 0, r = 1e6 + 10, mid;
//std::vector<std::vector<int>> a(501, std::vector<int>(501));
bool vis[501][501];
int a[501][501];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int dfs(int x, int y) {
    int s = 1;
    vis[x][y] = true;

    for (int i = 0; i < 4; i++) {
        int xx = x + dx[i];
        int yy = y + dy[i];

        if ((xx >= 1) && (xx <= n) && (yy >= 1) && (yy <= n) && (!vis[xx][yy]) && (std::abs(a[xx][yy] - a[x][y]) <= mid)) {
            s += dfs(xx, yy);
        }
    }

    return s;
}

bool ck() {
    //std::vector<std::vector<bool>> vis(501, std::vector<bool>(501, false));
    memset(vis, 0, sizeof(vis));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (!vis[i][j] && dfs(i, j) >= tot) {
                return true;
            }
        }
    }
    return false;
}

void solve() {
    std::cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cin >> a[i][j];
        }
    }

    tot = n * n / 2 + n % 2;//ceil

    while (l < r) {
        mid = (l + r) / 2;
        if (ck()) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    std::cout << l << '\n';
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