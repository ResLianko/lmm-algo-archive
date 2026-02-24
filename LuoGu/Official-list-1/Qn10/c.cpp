#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    double a, b, c;
    std::cin >> a >> b >> c;

    double p = (0.5) * (a + b + c);
    
    double s = sqrt(p * (p - a) * (p - b) * (p - c));

    std::cout << std::fixed << std::setprecision(1);
    std::cout << s << '\n';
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