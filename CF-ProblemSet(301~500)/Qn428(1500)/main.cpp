#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

ll n, k;

std::vector<ll> ex(2'000'10, 0);

bool ck(ll x, std::vector<ll>& a) {
    ll cnt = 0;
    ll curMex = 0;

    //bool ok = false;

    for (ll i = 1; i <= n; i++) {
        if (a[i] <= n + 5) {
            ex[a[i]]++;
        }

        while (ex[curMex]) {
            curMex++;
        }

        if (curMex >= x) {// >=
        //if (curMex == x) { fst can be x, so F
            cnt++;
            // if (curMex == x) {
            //     ok = true;
            // }
            curMex = 0;
            for (ll j = 0; j < std::min((ll)x + 1, (ll)n + 5); j++) {
                ex[j] = 0;
            }
        } else {
            continue;
        }
    }

    for (ll s = 0; s <= (n + 5); s++) {
        ex[s] = 0;
    }

    return (cnt >= k);
}



void solve() {
    //ll n, k;
    std::cin >> n >> k;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    ll l = 0, r = 1'000'000;
    while (l < r) {
        ll mid = l + (r - l + 1) / 2;
        if (ck(mid, a)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }

    std::cout << l << '\n';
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