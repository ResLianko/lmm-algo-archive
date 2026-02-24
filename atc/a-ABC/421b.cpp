#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// bruteforce & implementation ，暴力能过

ll f(ll x) {
    //std::reverse(s.begin(), s.end());

    std::string s = std::to_string(x);

    ll p = (s.size() - 1);
    ll o = 1;
    ll v = 0;
    for (ll i = 0; i <= p; i++) {
        v += ((s[i] - '0') * o);
        o *= 10;
    }

    return v;
}

void solve() {
    ll x, y;
    std::cin >> x >> y;

    std::vector<ll> a(11);

    a[1] = x;
    a[2] = y;

    for (int i = 3; i <= 10; i++) {
        a[i] = f(a[i - 1] + a[i - 2]);
    }

    std::cout << a[10] << '\n';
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