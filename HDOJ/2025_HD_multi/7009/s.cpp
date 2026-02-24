#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

int a[367][51];

void solve() {
    int k, l, r;
    std::cin >> k >> l >> r;

    l -= 2025;
    r -= 2025;

    std::vector<int> p(367, 0);
    for (int i = 1; i <= 366; i++) {
        for (int j = l; j <= r; j++) {
            p[i] += a[i][j];
        }
    }

    std::sort(++p.begin(), p.end(), std::greater<int>());

    int ans = 0;
    for (int i = 1; i <= k; i++) {
        ans += p[i];
    }

    std::cout << (k * (r - l + 1) - ans) << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    int week = 3;
    for (int y = 0; y <= 50; y++) {
        if ((y + 25) % 4 != 0) {
            a[60][y]++;
        }
        for (int i = 1; i <= 366; i++) {
            if (week == 6 || week == 7) {
                a[i][y]++;
            }

            if (i == 59) {
                if ((y + 25) % 4 == 0) {
                    week++;
                    if (week == 8) {
                        week = 1;
                    }
                } else {
                    week++;
                    if (week == 8) {
                        week = 1;
                    }
                    i++;
                }
            } else {
                week++;
                if (week == 8) {
                    week = 1;
                }
            }
            

        }
    }

    while (t--) {
        solve();
    }
    
    return 0;
}

/*
一个比较恶心的 模拟 & 预处理打表
其中，有一个必要的初值条件，即 
    2025年1月1日是星期三
*/