#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

struct p {
    ll i;
    ll v;
};

void solve() {
    ll n;
    std::cin >> n;

    std::vector<p> a(n);
    for (ll i = 0; i < n; i++) {
        ll tp;
        std::cin >> tp;
        a[i].i = i;
        a[i].v = tp;
    }

    std::sort(a.begin(), a.end(), [](p f, p g) {
        if (f.v < g.v) {
            return (f.v < g.v);
        } else if (f.v > g.v) {
            return false;
        } else {
            return (f.i < g.i);
        }
    });

    ll cur = 0;
    ll tot = 0;
    double ans;
    for (ll i = 0; i < n; i++) {
        std::cout << a[i].i + 1 << ' ';
        tot += cur;
        cur = cur + a[i].v;
    }
    std::cout << '\n';

    ans = 1.0 * tot / n;
    std::cout << std::fixed << std::setprecision(2) << ans << '\n';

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