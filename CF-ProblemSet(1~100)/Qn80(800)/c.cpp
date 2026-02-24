#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;







int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int a, b;
    std::cin >> a >> b;

    int cnt = 0;

    while (a <= b) {
        cnt++;
        a *= 3;
        b *= 2;
    }

    std::cout << cnt << '\n';
    
    return 0;
}


