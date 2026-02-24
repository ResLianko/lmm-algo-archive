#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m, a, b;
    std::cin >> n >> m >> a >> b;

    if (a * m <= b) {
        std::cout << n * a << '\n';
    } else {
        if (n % m == 0) {
            std::cout << ((n / m) * b) << '\n';
        } else {
            int p = ((n / m) * b) + (n % m) * a;
            int q = ((n / m) * b) + b;
            std::cout << std::min(p, q) << '\n';
        }
    }
    
    return 0;
}


