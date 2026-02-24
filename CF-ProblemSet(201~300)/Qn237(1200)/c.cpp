#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {


    //for (ll n = 1; n <= 10; n++) {
    //    ll r = 1;
    //    ll m = n;
    //    while (m--) {
    //        r *= 4;
    //    }
    //    std::cout << (r) % 5 << '\n';
    //}

    //打表找规律

    std::string n;
    std::cin >> n;

    int m = n.size();

    int ans;

    if (m == 1) {
        if ((n[m - 1] - '0') % 4 == 0) {
            ans = 4;
        } else {
            ans = 0;
        }
    } else {
        int p = (n[m - 1] - '0') + 10 * (n[m - 2] - '0');
        if ((p) % 4 == 0) {
            ans = 4;
        } else {
            ans = 0;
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