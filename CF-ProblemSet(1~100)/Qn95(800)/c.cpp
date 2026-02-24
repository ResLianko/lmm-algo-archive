#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll sum = 0;

    if (n % 2 == 0) {
        sum = n / 2;
    } else {
        sum = -((n + 1) / 2);
    }

    std::cout << sum << '\n';
    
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


