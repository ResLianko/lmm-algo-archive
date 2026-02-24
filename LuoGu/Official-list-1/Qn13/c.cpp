#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int a, b, c, d;
    std::cin >> a >> b >> c >> d;

    int during = (60 * c + d) - (60 * a + b);

    int e = during / 60;
    int f = during % 60;

    std::cout << e << " " << f << '\n';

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