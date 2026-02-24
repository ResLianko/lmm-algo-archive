#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int k, a, b, x, y;
    std::cin >> k >> a >> b >> x >> y;

    if (k < a && k < b) {
        std::cout << "0\n";
        return;
    }

    if (k < a && k >= b) {
        int ans = ((k - b) / y) + 1;
        std::cout << ans << '\n';
        return;
    }

    if (k < b && k >= a) {
        int ans = ((k - a) / x) + 1;
        std::cout << ans << '\n';
        return;
    }

    if (x <= y) {
        int ansA = ((k - a) / x) + 1;
        int t = k - (ansA * x);
        
        int ansB = 0;

        if (t >= b) {
            ansB = ((t - b) / y) + 1;
        }

        std::cout << ansA + ansB << '\n';
        return;
    } else {
        int ansB = ((k - b) / y) + 1;
        int t = k - (ansB * y);

        int ansA = 0;

        if (t >= a) {
            ansA = ((t - a) / x) + 1;
        }

        std::cout << ansA + ansB << '\n';
        return;
    }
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

//ac

//greedy & 讨论