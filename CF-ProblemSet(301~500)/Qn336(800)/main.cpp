#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::vector<int> a(3);
    for (int i = 0; i <= 2; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    std::cout << ((a[2] - a[0] >= 10) ? ("check again") : (("final ") + (std::to_string(a[1])))) << '\n';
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