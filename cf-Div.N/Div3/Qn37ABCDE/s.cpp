#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n, s, x;
    std::cin >> n >> s >> x;

    ll tot = 0;
    for (ll i = 1; i <= n; i++) {
        ll p;
        std::cin >> p;
        tot += p;
    }

    if (s < tot) {
        std::cout << "NO\n";
        return;
    }

    ll dt = s - tot;
    if (dt % x == 0) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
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
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    int fst = -1, it;
    for (int i = 1; i <= n; i++) {
        if (a[i] != (n + 1 - i)) {
            fst = i;
            it = n + 1 - i;
            break;
        }
    }

    if (fst == -1) {
        for (int i = 1; i <= n; i++) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
    } else {
        int q;
        for (int i = 1; i <= n; i++) {
            if (a[i] == it) {
                q = i;
                break;
            }

        }

        for (int i = 1; i < fst; i++) {
            std::cout << a[i] << ' ';
        }
        for (int i = q; i >= fst; i--) {
            std::cout << a[i] << ' ';
        }
        for (int i = q + 1; i <= n; i++) {
            std::cout << a[i] << ' ';
        }
        std::cout << '\n';
    }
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
    ll n, q;
    std::cin >> n >> q;

    std::vector<ll> a(n + 1);//, b(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= n; i++) {
        //std::cin >> b[i];
        ll b;
        std::cin >> b;

        if (b > a[i]) {
            a[i] = b;
        }
    }

    for (ll i = n - 1; i >= 1; i--) {
        a[i] = std::max(a[i], a[i + 1]);
    }

    a[0] = 0;
    for (ll i = 1; i <= n; i++) {
        a[i] = a[i - 1] + a[i];
    }

    while (q--) {
        ll l, r;
        std::cin >> l >> r;

        std::cout << (a[r] - a[l - 1]) << ' ';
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

#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    

    std::vector<ll> a(n + 1), b(n + 1);

    b[0] = 0;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
        b[i] = b[i - 1] + b[i];

    }

    std::sort(++a.begin(), a.end());

    ll mx = 0;

    for (ll i = 1; i <= n; i++) {
        ll x = a[i];
        //ll canUse = n - i + 1;

        //cant use
        ll l = 0, r = n;
        while (l < r) {
            ll mid = l + (r - l + 1) / 2;
            if (a[mid] < x) {
                l = mid;
            } else {
                r = mid - 1;
            }
        }
        ll canUse = n - l;


        l = 0, r = n;
        while (l < r) {
            ll mid = l + (r - l + 1) / 2;
            if (b[mid] <= canUse) {
                l = mid;
            } else {
                r = mid - 1;
            }
        }

        mx = std::max(mx, (x * l));
    }

    std::cout << mx << '\n';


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

const ll infty = 1'000'000'000;

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::vector<ll> dp(n + 1, infty);

    for (ll i = 0; i < n; i++) {
        dp[a[i]] = 1;
    }

    std::sort(a.begin(), a.end());
    a.erase(std::unique(a.begin(), a.end()), a.end());

    for (ll e : a) {
        if (e == 1) {
            continue;
        }

        //core
        for (ll j = 1; j * e <= n; j++) {
            if (dp[j] != infty) {
                ll tgt = j * e;
                dp[tgt] = std::min(dp[tgt], dp[j] + 1);
            }
        }

    }

    for (ll i = 1; i <= n; i++) {
        if (dp[i] == infty) {
            std::cout << -1 << ' ';
        } else {
            std::cout << dp[i] << ' ';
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