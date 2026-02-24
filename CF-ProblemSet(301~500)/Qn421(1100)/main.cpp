#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    ll cntji = 0, cntou = 0;

    std::vector<ll> ji, ou;

    std::vector<ll> a(2 * n + 1);
    for (ll i = 1; i <= 2 * n; i++) {
        std::cin >> a[i];
        if (a[i] % 2 == 0) {
            cntou++;
            ou.push_back(i);//idx
        } else {
            cntji++;
            ji.push_back(i);//idx
        }
    }

    ll ptr1 = 0, ptr2 = 0;

    if (cntji % 2 == 0) {
        if (cntji == 0) {
            //ptr2 = 2;
            for (ll i = 2; i < ou.size(); i += 2) {
                std::cout << ou[i] << ' ' << ou[i + 1] << '\n';
            }
        } else {
            for (ll i = 0; i < ou.size(); i += 2) {
                std::cout << ou[i] << ' ' << ou[i + 1] << '\n';
            }
            for (ll i = 2; i < ji.size(); i += 2) {
                std::cout << ji[i] << ' ' << ji[i + 1] << '\n';
            }
        }
    } else {
            for (ll i = 1; i < ou.size(); i += 2) {
                std::cout << ou[i] << ' ' << ou[i + 1] << '\n';
            }
            for (ll i = 1; i < ji.size(); i += 2) {
                std::cout << ji[i] << ' ' << ji[i + 1] << '\n';
            }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}