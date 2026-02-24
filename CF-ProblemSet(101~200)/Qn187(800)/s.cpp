#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);

    int mn = 1000000005;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        if (i > 0) {
            mn = std::min(mn, (a[i] - a[i - 1]));
        }
    }

    if (mn < 0) {
        std::cout << "0\n";
    } else {
        std::cout << ((mn / 2) + 1) << '\n';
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