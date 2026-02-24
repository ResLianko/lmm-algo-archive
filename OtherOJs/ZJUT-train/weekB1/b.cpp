#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<std::pair<ll, ll>> v;

    for (ll i = 1; i <= n; i++) {
        int l, r;
        std::cin >> l >> r;

        v.emplace_back(l, r);
    }

    if (n == 1) {
        std::cout << (v[0].second - v[0].first) << ' ' << 0 << '\n';
        return;
    }

    std::sort(v.begin(), v.end());

    ll mx1 = (v[0].second - v[0].first), mx0 = 0;
    //ll curmx1 = (v[0].second - v[0].first), curmx0 = 0;

    // for (ll i = 0; i < n - 1; i++) {
    //     if (v[i + 1].first <= v[i].second) {
    //         // curmx1 += (v[i + 1].second - v[i + 1].first);
    //         // curmx1 -= (v[i].second - v[i + 1].first);
    //         mx1 = std::max(mx1, curmx1);
    //         curmx0 = 0;
    //     } else {

    //     }
    // }

    ll cpl = v[0].first, cpr = v[0].second;// cur ptr l / r

    for (ll i = 1; i < n; i++) {
        if (v[i].first > cpr) {
            mx1 = std::max(mx1, cpr - cpl);
            mx0 = std::max(mx0, v[i].first - cpr);
            cpl = v[i].first;
            cpr = v[i].second;
        } else if (v[i].first <= cpr) {
            if (v[i].second <= cpr) {
                continue;
            } else {
                cpr = v[i].second;
                mx1 = std::max(mx1, cpr - cpl);
            }
        }
    }

    std::cout << mx1 << ' ' << mx0 << '\n';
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