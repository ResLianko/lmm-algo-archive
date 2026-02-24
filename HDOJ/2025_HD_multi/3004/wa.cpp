#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//WA

void solve() {
    ll a[13];
    ll core = 0, res = 0;

    std::set<ll> s;

    for (int i = 0; i < 13; i++) {
        std::cin >> a[i];
        if (a[i] != 0) {
            s.insert(i);
        }
        if (a[i] >= 3) {
            core += a[i] / 3;
            res += a[i] % 3;
        } else {
            res += a[i];
        }
    }

    if (s.size() <= 1) {
        std::cout << "0\n";
        return;
    }

    ll k;
    if (res >= core) {
        std::cout << core << '\n';
    } else {//res < core
        if ((core - res) % 4 == 0) {
            k = (core - res) / 4;
        } else {
            k = std::ceil(1.0 * (core - res) / 4);
        }

        core -= k;
        //res += (3 * k);
        std::cout << core << '\n';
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