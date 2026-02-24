#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//一个有点dirty的分讨，注意特判

void solve() {
    ll sx1, sy1, sx2, sy2, tx1, ty1, tx2, ty2;
    std::cin >> sx1 >> sy1 >> sx2 >> sy2 >> tx1 >> ty1 >> tx2 >> ty2;
    char s;
    char t;
    
    if (sx1 == tx1 && sx2 == tx2 && sy1 == ty1 && sy2 == ty2) {
        std::cout << "0\n";
        return;
    }

    if (sx1 == tx2 && sx2 == tx1 && sy1 == ty2 && sy2 == ty1) {
        std::cout << "0\n";
        return;
    }
    
    if (sx1 == sx2) {
        s = 'A';
    } else {
        s = 'B';
    }
    
    if (tx1 == tx2) {
        t = 'A';
    } else {
        t = 'B';
    }
    
    ll ans = 0;

    ll mn1 = std::min({std::abs(sx1 - tx1), std::abs(sx1 - tx2), std::abs(sx2 - tx1), std::abs(sx2 - tx2)});
    ll mn2 = std::min({std::abs(sy1 - ty1), std::abs(sy1 - ty2), std::abs(sy2 - ty1), std::abs(sy2 - ty2)});
    
    if (s == t) {
        //ans += 2 * std::min(mn1, mn2) + 2 * (std::max(mn1, mn2) - std::min(mn1, mn2));
        if (s == 'A') {
            if (mn1 > mn2) {
                ans = 2 * std::max(mn1, mn2);
            } else {
                ans = 2 * std::max(mn1, mn2) + 2;
            }
        } else {
            if (mn2 > mn1) {
                ans = 2 * std::max(mn1, mn2);
            } else {
                ans = 2 * std::max(mn1, mn2) + 2;
            }
        }
        
    } else {
        ans = 2 * std::max(mn1, mn2) + 1;
    }
    



    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int tt = 1;
    std::cin >> tt;

    while (tt--) {
        solve();
    }
    
    return 0;
}