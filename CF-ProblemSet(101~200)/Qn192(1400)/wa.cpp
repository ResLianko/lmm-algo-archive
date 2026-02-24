#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//做假了

//正确代码见 c.cpp ，有点双指针的味道

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1), b(n + 1);

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    for (int i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    int amin = 2000000, bmax = -5;
    int aidx, bidx;
    for (int i = 1; i <= n; i++) {
        //amin = std::min(amin, a[i]);
        //bmax = std::max(bmax, b[i]);
        if (a[i] < amin) {
            amin = a[i];
            aidx = i;
        }
        if (b[i] > bmax) {
            bmax = b[i];
            bidx = i;
        }

        if (amin < bmax) {
            break;
        }
    }

    int ans1 = 2000000, ans2 = 2000000, ans = 2000000;

    for (int i = 1; i <= aidx; i++) {
        if (b[i] > amin) {
            ans1 = (aidx - 1) + (i - 1);
        }
    }

    for (int i = 1; i <= bidx; i++) {
        if (a[i] < bmax) {
            ans2 = (bidx - 1) + (i - 1);
        }
    }

    ans = std::min(ans1, ans2);

    std::cout << ans << '\n';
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