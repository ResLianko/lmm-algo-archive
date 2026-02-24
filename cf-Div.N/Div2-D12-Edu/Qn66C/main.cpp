#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, k, q;
    std::cin >> n >> k >> q;

    std::vector<ll> a(n + 1, -1);
    std::vector<ll> minisk(n + 1, 0), mexisk(n + 1, 0);
    std::vector<std::pair<ll, ll>> con1, con2; 

    while (q--) {
        ll c, l, r;
        std::cin >> c >> l >> r;

        if (c == 1) {
            con1.push_back({l, r});
            for (ll i = l; i <= r; i++) {
                minisk[i] = 1;
            }
        } else {
            con2.push_back({l, r});
            for (ll i = l; i <= r; i++) {
                mexisk[i] = 1;
            }
        }
    }




    
    for (ll i = 1; i <= n; i++) {
        if (minisk[i] == 1 && a[i] == -1) {
            a[i] = k + 1;
        }
    }



    std::sort(con2.begin(), con2.end(), [](std::pair<ll, ll>& a, std::pair<ll, ll>& b) {
        return (a.second < b.second);
    });// 0-based rt

    /*
    依右端点升序排序，mex生成序列自右向左填

    填完即止，无浪费，最优
    */

    for (auto& inv : con2) {
        ll l = inv.first;
        ll r = inv.second;

        std::vector<ll> usd(k, 0);
        for (ll i = l; i <= r; i++) {
            if (a[i] >= 0 && a[i] < k) {
                usd[a[i]] = 1;
            }
        }

        for (ll i = r; i >= l; i--) {
            if (a[i] == -1) {
                for (ll x = 0; x < k; x++) {
                    if (!usd[x]) {
                        a[i] = x;
                        usd[x] = 1;
                        break;
                    }
                }
            }
        }
    }



    //std::sort(con1.begin(), con1.end());

    for (auto& inv : con1) {
        ll l = inv.first;
        ll r = inv.second;

        bool hk = false;
        for (ll i = l; i <= r; i++) {
            if (a[i] == k) {
                hk = true;
                break;
            }
        }

        if (!hk) {
            for (ll i = l; i <= r; i++) {
                if ((mexisk[i] == 0)) {
                    a[i] = k;
                    break;
                }
            }
        }
    }

    for (ll i = 1; i <= n; i++) {
        if (a[i] == -1) {
            a[i] = k + 1;
        }
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << a[i] << ' ';
    }
    std::cout << '\n';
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