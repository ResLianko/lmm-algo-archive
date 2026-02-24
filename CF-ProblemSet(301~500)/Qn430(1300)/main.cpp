#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::vector<ll> f(10);
    for (ll i = 1; i <= 9; i++) {
        std::cin >> f[i];
    }

    bool fd = false;
    //bool hveq = false;

    for (ll i = 0; i < n; i++) {
        if (f[(s[i] - '0')] > (s[i] - '0')) {
            fd = true;
            s[i] = '0' + f[(s[i] - '0')];
        } else {
            if (f[(s[i] - '0')] == (s[i] - '0')) {
                //hveq = true;
                continue;
            }

            if (!fd) {
                continue;
            } else {
                break;
            }
        }
    }

    // if (fd) {
        std::cout << s << '\n';
    // } else {
    //     for (ll i = 0; i < n; i++) {
    //         if (f[(s[i] - '0')] == (s[i] - '0')) {
    //             std::cout << s << '\n';
    //             return;
    //         } else {

    //         }
    //     }



    //             // ll m = s.size();
    //             // s[m - 1] = '0' + f[(s[m - 1] - '0')];
    //             // std::cout << s << '\n';




    // }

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