//这才是真正的签到题啊

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int a, b, c;
    std::cin >> a >> b >> c;
    
    int ans = std::min(a, b);
    ans = std::min(ans, c);
    
    std::cout << ans << '\n';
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


