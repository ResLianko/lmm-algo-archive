#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, h, l;
    std::cin >> n >> h >> l;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    ll mx = std::max(h, l);
    ll mn = std::min(h, l);

    std::sort(a.begin() + 1, a.end());

    ll idx = n;

    for (ll i = 1; i <= n; i++) {
        if (a[i] > mx) {
            idx = i - 1;
            break;
        }
    }

    ll ans = 0;

    ll lf = 1, r = idx;
    while (lf < r && (a[lf] <= mn)) {
        ans += 1;
        lf++;
        r--;
    }

    std::cout << ans << "\n";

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


#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, x;
    std::cin >> n >> x;

    ll freeSuf = 0;

    ll s = 0;

    //std::vector<ll> a(n + 1), b(n + 1), c(n + 1);
    for (ll i = 1; i <= n; i++) {
        //std::cin >> a[i] >> b[i] >> c[i];
        ll a, b, c;
        std::cin >> a >> b >> c;

        freeSuf += (b - 1) * a;

        s = std::max(s, (a * b - c));
    }

    if (x <= freeSuf) {
        std::cout << 0 << '\n';
        return;
    }

    if (s <= 0) {
        std::cout << -1 << '\n';
        return;
    }

    ll nd = x - freeSuf;
    ll ans = (nd + s - 1) / s;
    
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

#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;


    std::vector<ll> a(n + 1);
    a[1] = -1;
    a[n - 1] = 1;
    //a[n] = 1LL ^ (n - 1);

    for (ll i = 2; i < n - 1; i++) {
        a[i] = i ^ 1LL;
    }

    if (n % 2 == 1) {
        a[n] = n;
        a[1] = n - 1;
    } else {
        a[n] = n - 2;
        a[1] = n;
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << a[i] << " ";
    }
    std::cout << "\n";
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