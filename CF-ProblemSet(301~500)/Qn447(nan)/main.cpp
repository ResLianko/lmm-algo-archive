#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());
    a.erase(std::unique(a.begin(), a.end()), a.end());

    ll m = a.size();

    if (m == 1) {
        std::cout << 1 << '\n';
        return;
    }

    ll curLen = 1;
    ll mxLen = 1;

    for (ll i = 1; i < m; i++) {
        if (a[i] == (a[i - 1] + 1)) {
            curLen++;
            if (i == m - 1) {
                mxLen = std::max(mxLen, curLen);
            }
        } else {
            mxLen = std::max(mxLen, curLen);
            curLen = 1;
        }
        //debug(mxLen)
    }

    

    std::cout << mxLen << '\n';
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