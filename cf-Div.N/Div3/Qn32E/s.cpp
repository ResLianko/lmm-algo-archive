#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, m, q;
    std::cin >> n >> m >> q;

    std::vector<ll> a(n + 1), b(m + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= m; i++) {
        std::cin >> b[i];
    }

    std::sort(++a.begin(), a.end(), std::greater<ll>());
    std::sort(++b.begin(), b.end(), std::greater<ll>());

    std::vector<ll> pa(n + 1, 0), pb(m + 1, 0);
    for (ll i = 1; i <= n; i++) {
        pa[i] = pa[i - 1] + a[i];
    }
    for (ll i = 1; i <= m; i++) {
        pb[i] = pb[i - 1] + b[i];
    }

    std::vector<std::pair<ll, int>> tot(n + m + 1);
    for (ll i = 1; i <= n; i++) {
        tot[i] = {a[i], 0};
    }
    for (ll i = 1; i <= m; i++) {
        tot[n + i] = {b[i], 1};
    }

    std::sort(++tot.begin(), tot.end(), std::greater<>());
    /*
    std::greater<>() ，这里 <> 内为空，此时类型是【自动推导】的
        当这个类型为 std::pair 时，
        函数将默认优先依第一元素排序，再依第二元素排序
    */

    std::vector<ll> pref(n + m + 1, 0);
    std::vector<ll> pcnta(n + m + 1, 0), pcntb(n + m + 1, 0);
    for (ll i = 1; i <= n + m; i++) {
        pref[i] = pref[i - 1] + tot[i].first;
        pcnta[i] = pcnta[i - 1] + (tot[i].second == 0);
        pcntb[i] = pcntb[i - 1] + (tot[i].second == 1);
    }

    while (q--) {
        ll x, y, z;
        std::cin >> x >> y >> z;

        if (pcnta[z] <= x && pcntb[z] <= y) {
            std::cout << pref[z] << '\n';
        } else {
            // pcnta > x 或 pcntb > y ，（易知不会同时 > ）
            if (pcnta[z] > x) {
                std::cout << pa[x] + pb[z - x] << '\n';
            } else if (pcntb[z] > y) {
                std::cout << pb[y] + pa[z - y] << '\n';
            }
        }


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