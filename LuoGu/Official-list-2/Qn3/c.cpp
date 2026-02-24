#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int x;
    std::cin >> x;

    int cnt = 0;

    if (x % 2 == 0) {
        cnt++;
    }

    if (x > 4 && x <= 12) {
        cnt++;
    }

    switch (cnt) {
        case 2:
            std::cout << "1 1 0 0\n";
            break;
        case 1:
            std::cout << "0 1 1 0\n";
            break;
        case 0:
            std::cout << "0 0 0 1\n";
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