#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//完善地分析收益，greedy即可

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);

    int cnt0 = 0, cnt1 = 0;

    int ans = 0;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (a[i] == 0) {
            cnt0++;
        } else if (a[i] == 1) {
            cnt1++;
        } else {
            ans += a[i];
        }
    }

    int pair01 = std::min(cnt0, cnt1);

    ans += 2 * pair01;

    ans += (std::max(cnt0, cnt1) - std::min(cnt0, cnt1));

    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


