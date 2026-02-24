#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::set<int> s;
    int n = 4;
    while (n--) {
        int p;
        std::cin >> p;
        s.insert(p);
    }
    std::cout << (4 - s.size()) << '\n';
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