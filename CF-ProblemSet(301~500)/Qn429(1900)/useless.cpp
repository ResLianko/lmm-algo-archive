#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);

    ll g, mxa = 0;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (i == 1) {
            g = a[i];
        } else {
            g = std::gcd(g, a[i]);
        }
    }

    for (ll i = 1; i <= n; i++) {
        a[i] /= g;
        mxa = std::max(mxa, a[i]);
    }

    //std::vector<ll> cnt(mxa + 1, 0);

    //for (ll i = 1; i <= n; i++) {
    //    cnt[a[i]]++;
    //}

    std::vector<ll> divs(mxa + 1, 0);

    ll mx = 0;

    ll curmina = mxa + 10;

    for (ll i = 1; i <= n; i++) {
        curmina = std::min(curmina, a[i]);
        for (ll j = 2; j * j <= a[i]; j++) {
            if (a[i] % j == 0) {
                if (j * j == a[i]) {
                    divs[j]++;
                    mx = std::max(mx, divs[j]);
                } else {
                    divs[j]++;
                    divs[(a[i] / j)]++;
                    mx = std::max(mx, divs[j]);
                    mx = std::max(mx, divs[(a[i] / j)]);
                }
            }
        }
        if (a[i] > 1) {
            divs[a[i]]++;
        }

        if (mx < i) {
            std::cout << mx << ' ';
        } else {
            std::cout << '#' << ' ';
        }
    }

    std::cout << '\n';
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