#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int y;
    std::cin >> y;

    if (y % 400 == 0) {
        std::cout << 1;
    } else {
        if (y % 100 == 0) {
            std::cout << 0;
        } else {
            if (y % 4 == 0) {
                std::cout << 1;
            } else {
                std::cout << 0;
            }
        }
    }


/*
    if ((y % 4 == 0) && (y % 100 != 0)) {
        std::cout << 1;
        return;
    }

    if (y % 400 == 0) {
        std::cout << 1;
        return;
    }

    std::cout << 0;
*/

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