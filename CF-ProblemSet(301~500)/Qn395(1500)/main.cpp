#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
调半天
bug见注释 ` ***** ` 处
太糖了
*/

std::vector<char> u = {'L', 'R'};

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        if (a[1] == 1) {
            std::cout << 2 << '\n';
            return;
        } else {
            std::cout << 0 << '\n';
            return;
        }
    }

    ll ans = 0;

    std::vector<char> f(n + 1), g(n + 1);

    ll idx = 0;
    f[1] = u[idx];
    for (ll i = 2; i <= n; i++) {
        ll dt = std::abs(a[i] - a[i - 1]);
        if (dt == 0) {
            idx++;
            idx %= 2;
            f[i] = u[idx];
        } else if (dt == 1) {
            f[i] = u[idx];
        } else {
            std::cout << 0 << '\n';
            return;
        }
    }

    idx = 1;
    g[1] = u[idx];
    for (ll i = 2; i <= n; i++) {
        ll dt = std::abs(a[i] - a[i - 1]);
        if (dt == 0) {
            idx++;
            idx %= 2;
            g[i] = u[idx];
        } else if (dt == 1) {
            g[i] = u[idx];
        } else {
            std::cout << 0 << '\n';
            return;
        }
    }

    // // dbg
    // for (auto it : f) {
    //     std::cout << it << ' ';
    // }
    // std::cout << '\n';
    // for (auto it : g) {
    //     std::cout << it << ' ';
    // }

    std::vector<ll> ff(n + 1, 1), gg(n + 1, 1);

    ll curL = 0, curR = 0;
    for (ll i = 2; i <= n; i++) {
        if (f[i - 1] == 'L') {
            curL++;
            //ff[i] += curL;
        }
        ff[i] += curL;
    }
    for (ll i = n - 1; i >= 1; i--) {
        if (f[i + 1] == 'R') {
            curR++;
            //ff[i] += curR;
        }
        ff[i] += curR;
    }

    curL = 0, curR = 0;
    for (ll i = 2; i <= n; i++) {
        if (g[i - 1] == 'L') {
            curL++;
            //gg[i] += curL; *****
        }
        gg[i] += curL;
    }
    for (ll i = n - 1; i >= 1; i--) {
        if (g[i + 1] == 'R') {
            curR++;
            //gg[i] += curR; *****
        }
        gg[i] += curR;
    }

    // // dbg
    // for (auto it : ff) {
    //     std::cout << it << ' ';
    // }
    // std::cout << '\n';
    // for (auto it : gg) {
    //     std::cout << it << ' ';
    // }

    bool fff = true, ggg = true;

    for (ll i = 1; i <= n; i++) {
        if (ff[i] != a[i]) {
            fff = false;
        }
        if (gg[i] != a[i]) {
            ggg = false;
        }
    }

    if (fff) {
        ans++;
    }
    if (ggg) {
        ans++;
    }



    std::cout << ans << '\n';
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

/*
1
4
4 4 3 2 
*/