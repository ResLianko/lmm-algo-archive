#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::string s = "";

    std::vector<std::string> v(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> v[i];
        s = std::min(s + v[i], v[i] + s);
    }

    std::cout << s << '\n';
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