#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1), b(n + 1);

    std::map<int, int> mp;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        mp[a[i]]++;
    }

    int cnt = 0;
    
    std::vector<int> ctc;

    for (auto p : mp) {
        if (p.second >= 2) {
            cnt++;
            if (ctc.size() < 2) {
                ctc.push_back(p.first);
            }
        }
    }

    if (cnt >= 2) {
        int x = ctc[0];
        int y = ctc[1];

        bool hvx = false, hvy = false;

        for (int i = 1; i <= n; i++) {
            if (a[i] != x && a[i] != y) {
                b[i] = 1;
            } else if (a[i] == x) {
                if (!hvx) {
                    b[i] = 1;
                    hvx = true;
                } else {
                    b[i] = 2;
                }
            } else if (a[i] == y) {
                if (!hvy) {
                    b[i] = 1;
                    hvy = true;
                } else {
                    b[i] = 3;
                }
            }
        }

        for (int i = 1; i <= n; i++) {
            std::cout << b[i] << ' ';
        }
        std::cout << '\n';
    } else {
        std::cout << -1 << '\n';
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