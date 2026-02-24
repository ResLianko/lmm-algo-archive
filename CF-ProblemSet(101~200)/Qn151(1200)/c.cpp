#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
sum := s 
x <= s - p - q <= y
s - y <= p + q <= s - x
*/

ll n, x, y, s;

bool check(ll l, ll r) {
    if ((l + r >= s - y) && (l + r <= s - x)) {
        return true;
    } else {
        return false;
    }
}

void solve() {
    std::cin >> n >> x >> y;

    s = 0;
    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
        s += a[i];
    }

    std::sort(a.begin(), a.end());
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