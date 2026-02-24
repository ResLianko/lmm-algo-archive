#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//思维 & 分讨，注意尽可能严密（赛时罚时 2 发）

void solve() {
    int n, s;
    std::cin >> n >> s;

    std::vector<int> a(n + 1);

    int sum = 0;

    int c0 = 0, c1 = 0, c2 = 0;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        sum += a[i];

        if (a[i] == 0) {
            c0++;
        } else if (a[i] == 1) {
            c1++;
        } else if (a[i] == 2) {
            c2++;
        }
    }

    if (sum == s) {
        std::cout << "-1\n";
        return;
    }

    if (sum > s) {
        for (int i = 1; i <= n; i++) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
        return;
    }

    //sum < s

    int dx = s - sum;

    if ((dx % 2 == 0) || (dx % 3 == 0)) {
        std::cout << "-1\n";
        return;
    }

    //if (c2 == 1) {
        for (int q = 1; 3 * q <= dx; q += 2) {
            if ((dx - 3 * q) % 2 == 0) {
                std::cout << "-1\n";
                return;
            }
        }
    //}

    while (c0--) {
        std::cout << "0 ";
    }
    while (c2--) {
        std::cout << "2 ";
    }
    while (c1--) {
        std::cout << "1 ";
    }

    std::cout << '\n';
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