#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// X

int n, m, k;

std::vector<std::pair<int, int>> d = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};

bool isVld(int x, int y) {
    if (x < 0 || x >= n) {
        return false;
    }
    if (y < 0 || y >= m) {
        return false;
    }

    return true;
}

void solve() {
    // int n, m, k;
    std::cin >> n >> m >> k;

    std::vector<std::string> g(n);// . #
    for (int i = 0; i < n; i++) {
        std::cin >> g[i];
    }

    int s = 0;//cntEmpty

    std::vector<std::vector<bool>> vis(n, std::vector<bool>(m, false));

    int x0, y0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j] == '.') {
                x0 = i;
                y0 = j;
                s++;
            }
        }
    }

    std::queue<std::pair<int, int>> q;

    q.push({x0, y0});

    int cntVis = 1;

    vis[x0][y0] = true;

    if (s - k == 1) {
        //corner
    } else {
        while (!q.empty()) {
            auto p = q.front();
            q.pop();

            int px = p.first, py = p.second;

            for (int i = 0; i < 4; i++) {
                int nx = px + d[i].first;
                int ny = py + d[i].second;

                if (isVld(nx, ny) && (!vis[nx][ny]) && (g[nx][ny] == '.')) {
                    vis[nx][ny] = true;
                    q.push({nx, ny});

                    cntVis++;

                    if (cntVis == s - k) {
                        break;
                    }
                }
            }

            if (cntVis == s - k) {
                break;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j] == '.') {
                if (vis[i][j]) {
                    std::cout << '.';
                } else {
                    std::cout << 'X';
                }
            } else {
                std::cout << '#';
            }
        }
        std::cout << '\n';
    }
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