#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
纯思维推演题
*/

void solve() {
    ll n;
    std::cin >> n;

    std::set<ll> s;

    for (ll i = 0; i < n; i++) {
        ll p;
        std::cin >> p;

        s.insert(p);
    }

    ll q = s.size();

    if (s.find(q) != s.end()) {
        std::cout << q << '\n';
        return;
    } else {
        while (q <= 1010) {
            if (s.find(q) != s.end()) {
                std::cout << q << '\n';
                return;
            }
            q++;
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