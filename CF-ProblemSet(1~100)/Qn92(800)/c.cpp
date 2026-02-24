#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int y, w;
    std::cin >> y >> w;

    int s = std::max(y, w);

    switch (s) {
    case 1:
        std::cout << "1/1\n";
        break;
    case 2:
        std::cout << "5/6\n";
        break;
    case 3:
        std::cout << "2/3\n";
        break;
    case 4:
        std::cout << "1/2\n";
        break;
    case 5:
        std::cout << "1/3\n";
        break;
    default:
        std::cout << "1/6\n";
        break;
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


