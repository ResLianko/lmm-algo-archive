#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    // already sorted

    if (a[n] >= a[n - 1] + 2) {
        std::cout << "Alice\n";
        return;
    }

    int dt = a[n] - (n - 1);

    if (dt % 2 != 0) {
        std::cout << "Alice\n";
    } else {
        std::cout << "Bob\n";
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