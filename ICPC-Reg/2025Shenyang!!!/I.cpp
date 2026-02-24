#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> vis(415, std::vector<int>(14, 0)); 
    std::vector<int> cnt(415, 0);

    while (n--) {
        int tmid, pblid, st;
        std::cin >> tmid >> pblid >> st;
        if (vis[tmid][pblid] == 1) {
            std::cout << 0 << '\n';
        } else {
            if (st < 240) {
                std::cout << pblid << '\n';
                cnt[tmid]++;
                vis[tmid][pblid] = 1;
            } else {
                if (cnt[tmid] <= 2) {
                    std::cout << pblid << '\n';
                    cnt[tmid]++;
                    vis[tmid][pblid] = 1;
                } else {
                    std::cout << 0 << '\n';
                }
            }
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