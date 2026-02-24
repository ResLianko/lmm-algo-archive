#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    ll x;
    std::cin >> x;

    ll ans = 0;

    for (ll y = x; y <= x + 1000; y++) {
        ll dy = 0;
        ll yy = y;

        while (yy) {
            dy += (yy % 10);
            yy /= 10;
        }

        if (y - dy == x) {
            ans++;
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

    std::vector<ll> pp(n + 1), a(n + 1);
    for (ll i = 1; i <= n; i++) {
        ll x;
        std::cin >> x;
        pp[x] = i;
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    // ll ptr = 1;
    // ll pos = 1;
    // ll l = 1, r = 1;
    // for (ptr = 1; ptr <= n; ptr++) {
    //     while (p[pos] != a[ptr]) {
    //         pos++;
    //         if (pos > n) {
    //             std::cout << "NO\n";
    //             return;
    //         }
    //     }
    //     r = pos;
    //     for (ll i = l; i <= r; i++) {
    //         if (a[i] != a[ptr]) {
    //             std::cout << "NO\n";
    //             return;
    //         }
    //     }
    //     ptr = pos;
    //     l = pos + 1;
    //     pos++;
    // }

    std::set<ll> s;

    std::vector<ll> v;

    ll pre = a[1];
    for (ll i = 1; i <= n; i++) {

        // if (i == n) {
        //     if (s.find(a[n]) != s.end()) {
        //         std::cout << "NO\n";
        //         return;
        //     } else {
        //         s.insert(a[n]);
        //         v.push_back(a[n]);
        //     }
        // }

        if (a[i] == pre) {

        } else {
            if (s.find(pre) != s.end()) {
                std::cout << "NO\n";
                return;
            } else {
                s.insert(pre);
                v.push_back(pre);
            }
            pre = a[i];
        }

        if (i == n) {
            if (s.find(a[n]) != s.end()) {
                std::cout << "NO\n";
                return;
            } else {
                s.insert(a[n]);
                v.push_back(a[n]);
            }
        }
    }

    if (v.size() == 1) {
        std::cout << "YES\n";
        return;
    }

    ll q = v.size();

    //dbg
    // for (ll it : v) {
    //     std::cout << it << ' ';
    // }

    for (ll j = 0; j < q - 1; j++) {
        if (pp[v[j]] > pp[v[j + 1]]) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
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
    ll p, q;
    std::cin >> p >> q;

    // if (3LL * p == 2LL * q) {
    //     std::cout << "Bob\n";
    //     return;
    // }

    // if (3LL * p < 2LL * q) {
    //     std::cout << "Alice\n";
    //     return;
    // }

    if (2LL * q <= 3LL * p && p < q) {
        std::cout << "Bob\n";
    } else {
        std::cout << "Alice\n";
    }

    // std::cout << "Bob\n";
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

/*
1 <= dt = ai * aj = j - i <= n - 1

考虑根号分治
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    ll C = (ll)sqrt(n - 1) + 3;

    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        if (a[i] > C && a[i] <= n - 1) {
            //aj<=C

            ll sup = std::min(C, ((n - i) / a[i]));

            for (ll aj = 1; aj <= sup; aj++) {
                if (a[i + a[i] * aj] == aj) {
                    ans++;
                }
            }
        }
    }

    for (ll j = 1; j <= n; j++) {
        if (a[j] > C && a[j] <= n - 1) {

            ll sup = std::min(C, ((j - 1) / a[j]));

            for (ll ai = 1; ai <= sup; ai++) {
                if (a[j - ai * a[j]] == ai) {
                    ans++;
                }
            }
        }
    }

    //both<=C

    std::vector<std::vector<ll>> idxs(n + 5);
    for (ll i = 1; i <= n; i++) {
        if (a[i] <= n - 1) {
            idxs[a[i]].push_back(i);
        }
    }

    for (ll ai = 1; ai <= C; ai++) {
        for (ll i : idxs[ai]) {
            ll sup = std::min(C, ((n - i) / a[i]));
            for (ll aj = 1; aj <= sup; aj++) {
                if (a[i + ai * aj] == aj) {
                    ans++;
                }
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





