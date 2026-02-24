#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

ll a[200005][5];

void solve() {
    ll n;
    std::cin >> n;

    ll ans = 0LL;

    for (ll i = 1; i <= n; i++) {
        
        std::cin >> a[i][1] >> a[i][2] >> a[i][3] >> a[i][4];

        if ((a[i][1] < a[i][3]) && (a[i][2] > a[i][4])) {
            ans += (a[i][2] - a[i][4]);
            ans += a[i][1];
            a[i][2] = a[i][4];
        }




        /*
        if (a[i][1] > a[i][3]) {
            ans += (a[i][1] - a[i][3]);
        }

        if (a[i][2] > a[i][4]) {
            ans += (a[i][3]);
            ans += (a[i][2] - a[i][4]);
        }
        */


    }

    for (ll i = 1; i <= n; i++) {
        

        if (a[i][1] > a[i][3]) {
            ans += (a[i][1] - a[i][3]);
        }



        if (a[i][2] > a[i][4]) {
            ans += (a[i][3]);
            ans += (a[i][2] - a[i][4]);
        }
        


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