#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    //ll m = s.size();

    ll cntT = 0, cntM = 0;

    for (ll i = 0; i < n; i++) {
        if (s[i] == 'T') {
            cntT++;
        } else {
            cntM++;
        }
        if (cntT < cntM) {
            std::cout << "NO\n";
            return;
        }
    }

    cntT = 0, cntM = 0;

    for (ll i = n - 1; i >= 0; i--) {
        if (s[i] == 'T') {
            cntT++;
        } else {
            cntM++;
        }
        if (cntT < cntM) {
            std::cout << "NO\n";
            return;
        }
    }

    if (cntT == (2 * cntM)) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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