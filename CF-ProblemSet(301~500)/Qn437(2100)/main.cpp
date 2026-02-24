#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

//using ll = long long;
using ll = int;

/*
    根号分治
*/

const ll N = 500050;
const ll K = 750;//about sqrt N

ll a[N];
ll sum[K][K];//init 0

void solve() {
    ll q;
    std::cin >> q;

    while (q--) {
        ll t, x, y;
        std::cin >> t >> x >> y;

        if (t == 1) {
            a[x] += y;
            for (ll i = 1; i < K; i++) {
                sum[i][x % i] += y;//core
            }
        } else if (t == 2) {
            if (x >= K) {
                ll ans = 0;
                for (ll i = y; i < N; i += x) {
                    ans += a[i];
                }
                std::cout << ans << '\n';
            } else {
                std::cout << sum[x][y] << '\n';
            }
        }
    }


}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}