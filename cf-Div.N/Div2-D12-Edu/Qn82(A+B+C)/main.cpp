#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    ll cnt = 0;

    for (char c : s) {
        if (c == 'Y') {
            cnt++;
        }
    }

    if (cnt <= 1) {
        std::cout << "YES\n";
        return;
    } else {
        std::cout << "NO\n";
        return;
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
    std::string s;
    std::cin >> s;

    ll n = s.size();

    s = 'o' + s;

    ll ans = 0;
    if (s[1] == 'u') {
        s[1] = 's';
        ans++;
    }
    if (s[n] == 'u') {
        s[n] = 's';
        ans++;
    }

    char pre = 's';
    ll curlen = 0;
    for (ll i = 2; i <= n; i++) {
        if (s[i] == 's') {
            if (pre == 's') {
                continue;
            } else {
                ans += (curlen / 2);
                curlen = 0;
                pre = 's';
            }
        } else {
            if (pre == 's') {
                curlen = 1;
                pre = 'u';
            } else {
                curlen++;
            }
        }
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


#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    std::vector<ll> sf(n + 2, 0);
    for (ll i = n; i >= 1; i--) {
        sf[i] = sf[i + 1] + a[i];
    }
    
    ll ans = -sf[2];// res 1

    std::vector<ll> pre(n + 1, 0);
    pre[0] = 0;
    pre[1] = a[1];
    for (ll i = 2; i <= n; i++) {
        pre[i] = pre[i - 1] + std::abs(a[i]);
    }

    //ll ans = -10000'0000'0000'0000;

    for (ll x = 1; x <= n; x++) {
        ll res = pre[x - 1] - sf[x + 1];
        ans = std::max(ans, res);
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