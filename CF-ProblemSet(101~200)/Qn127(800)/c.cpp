#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll jl = 0LL;
    ll ans = 0LL;

    for (ll i = 0; i < n; i++) {
        ll tp;
        std::cin >> tp;
        if (tp == -1) {
            if (jl == 0) {
                ans++;
            } else {
                jl--;
            }
        } else {
            jl += tp;
        }
    }

    std::cout << ans << '\n';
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