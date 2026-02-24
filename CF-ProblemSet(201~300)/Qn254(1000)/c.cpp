#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, a, b; 
    std::cin >> n >> a >> b; 
    
    int l = std::max(a + 1, n - b);
    int r = n;
    
    std::cout << std::max(r - l + 1, 0) << '\n';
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