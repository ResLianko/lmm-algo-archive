#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    int ans;

    std::vector<int> a(n);

    int s = 0;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        s += a[i];
    }

    std::sort(a.begin(), a.end());

    int x = 0;
    int f = 0;
    for (int i = n - 1; i >= 0; i--) {
        x += a[i];
        f++;
        if (2 * x > s) {
            ans = f;
            break;
        }
    }

    std::cout << (ans) << '\n';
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