#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// cons

void solve() {
    ll x, y;
    std::cin >> x >> y;

    if (x < y) {
        std::cout << 2 << '\n';
        return;
    }

    if (y == 1) {
        std::cout << "-1\n";
        return;
    }

    if (y < (x - 1)) {
        std::cout << 3 << '\n';
        return;
    }

    // x-1 <= y <= x

    // y = x-1 or x

    std::cout << -1 << '\n';

    /*
    关键的观察是
    Now assume we can reach some (x, y) with k>3 jumps. 
    The last two jumps can be merged with the previous 2 jumps 
        giving a solution with k−2 jumps. 
        
    Hence any other case is impossible.

    有了这个观察，再结合
    a < b < c ，x = a + c ，y = b
    才容易证明充要性

    或者说立刻证明 y = x-1 or x 的无解性

    我们看到，`限制步数` 的思路有时会有奇效。。。。。。
    */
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