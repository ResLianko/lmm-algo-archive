#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll m, a, b, c;
    std::cin >> m >> a >> b >> c;
/*
    ll all = a + b + c;

    ll aa = 0, bb = 0, cc = 0;

    if (a > m) {
        aa = a - m;
    }

    if (b > m) {
        bb = b - m;
    }

    ll ard = std::min(a, m) + std::min(b, m);

    cc = c - (2 * m - ard);

    std::cout << (all - aa - bb - cc) << '\n';
*/

    ll acan = std::min(a, m), bcan = std::min(b, m);
    ll ccan = std::min((2 * m - acan - bcan), c);

    std::cout << (acan + bcan + ccan) << '\n';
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

/*
#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll m, a, b, c;
    std::cin >> m >> a >> b >> c;

    ll all = a + b + c;

    ll aa = 0, bb = 0, cc = 0;

    if (a > m) {
        aa = a - m;
    }

    if (b > m) {
        bb = b - m;
    }

    ll ard = std::min(a, m) + std::min(b, m);

    cc = std::max((c - (2 * m - ard)), 0LL);

    //debug(aa)
    //debug(bb)
    //debug(cc)

    std::cout << (all - aa - bb - cc) << '\n';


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
*/