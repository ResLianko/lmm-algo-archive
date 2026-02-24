#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    //只须简单模拟
    ll n, b, d;
    std::cin >> n >> b >> d;

    ll ttsz = 0LL;
    ll cnt = 0LL;

    for (ll i = 0; i < n; i++) {
        ll a;
        std::cin >> a;

        if (a <= b) {
            ttsz += a;
        }

        if (ttsz > d) {
            cnt++;
            ttsz = 0LL;
        }
    }

    std::cout << cnt << '\n';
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