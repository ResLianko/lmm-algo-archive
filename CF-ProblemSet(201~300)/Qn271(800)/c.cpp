#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    //for (int i = 0; i <= 1000; i++) {
    //    std::cout << (i % 3) << ' ' << (i % 5) << '\n';
    //}

    ll n;
    std::cin >> n;

    n++;

    ll T = n / 15;

    ll ans = 0;

    ans += T * 3;

    ll r = n % 15;

    if (r >= 3) {
        ans += 3;
    } else if (r >= 2) {
        ans += 2;
    } else if (r >= 1) {
        ans += 1; 
    } else {
        ans += 0;
    }

    std::cout << ans << '\n';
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