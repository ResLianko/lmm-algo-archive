#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

void solve() {
    std::vector<std::string> g(10);
    for (int i = 0; i < 10; i++) {
        std::cin >> g[i];
    }

    int Cx, Cy, Fx, Fy;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (g[i][j] == 'C') {
                Cx = i;
                Cy = j;                
            }
            if (g[i][j] == 'F') {
                Fx = i;
                Fy = j;
            }
        }
    }

    ll cnt = 0;

    int dC = 0, dF = 0;

    std::set<std::tuple<int, int, int, int, int, int>> s;
    auto st = std::make_tuple(Cx, Cy, Fx, Fy, dC, dF);
    s.insert(st);

    while (true) {
        if ((Cx + dx[dC] >= 0 && Cx + dx[dC] <= 9) && (Cy + dy[dC] >= 0 && Cy + dy[dC] <= 9) && (g[Cx + dx[dC]][Cy + dy[dC]] != '*')) {
            Cx += dx[dC];
            Cy += dy[dC];
        } else {
            dC++;
            dC %= 4;
        }

        if ((Fx + dx[dF] >= 0 && Fx + dx[dF] <= 9) && (Fy + dy[dF] >= 0 && Fy + dy[dF] <= 9) && (g[Fx + dx[dF]][Fy + dy[dF]] != '*')) {
            Fx += dx[dF];
            Fy += dy[dF];
        } else {
            dF++;
            dF %= 4;
        }

        // dbg
        // debug(Cx)
        // debug(Cy)
        // debug(Fx)
        // debug(Fy)

        cnt++;

        if ((Cx == Fx) && (Cy == Fy)) {
            std::cout << cnt << '\n';
            return;
        }

        auto st1 = std::make_tuple(Cx, Cy, Fx, Fy, dC, dF);
        
        if (s.find(st1) != s.end()) {
            std::cout << 0 << '\n';
            return;
        } else {
            s.insert(st1);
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