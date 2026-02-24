#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n);
    //ll ansOri = 0LL;
    std::vector<ll> ori(n);
    std::vector<ll> curmin(n);
    std::cin >> a[0];
    ll mn = a[0];
    ori[0] = a[0];
    curmin[0] = a[0];
    ll ansOri = a[0];
    for (ll i = 1LL; i < n; i++) {
        std::cin >> a[i];
        mn = std::min(mn, a[i]);
        ori[i] = ori[i - 1] + mn;
        ansOri += mn;//a[n - 1]

        curmin[i] = mn;
    }

    ll ans = ansOri;

    if (a[0] == 0LL) {
        std::cout << "0\n";
    } else if (a[1] == 0LL) {
        std::cout << a[0] << '\n';
    } else {
        //std::cout << (a[0] + a[1]) << '\n';
        ll ans1 = a[0] + a[1];
        //debug(ans1)
        //debug(ans)
        //debug(ansOri)
        ans = std::min(ansOri, ans1);

        for (ll i = 1LL; i <= n - 2; i++) {
            ll ansTp;
            if ((a[i] + a[i + 1]) >= curmin[i - 1]) {
                ansTp = ori[i - 1] + curmin[i - 1];
            } else {
                ansTp = ori[i - 1] + a[i] + a[i + 1];
            }
            ans = std::min(ans, ansTp);
        }

        std::cout << ans << '\n';
    }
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