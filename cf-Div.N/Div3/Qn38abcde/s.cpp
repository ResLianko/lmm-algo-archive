#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::set<int> s;
    for (int i = 1; i <= n; i++) {
        int p;
        std::cin >> p;
        s.insert(p);
    }

    if (s.find(67) != s.end()) {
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

ll op(ll x) {
    ll it = x;
    while (it % 2 == 0) {
        it /= 2;
    }
    return it;
}

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    for (ll i = 1; i <= n; i++) {
        if (op(a[i]) != op(i)) {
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
    ll n;
    std::cin >> n;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (n == 1) {
        std::cout << "0\n";
        return;
    }

    bool pre = true;

    ll ans = 0;

    ll curLen = 0;

    for (ll i = 1; i < n; i++) {
        bool ok = true;
        if ((a[i] == a[i + 1]) || (a[i] + a[i + 1] == 7)) {
            ok = false;
        }

        if (ok == true) {
            if (pre == true) {
                continue;
            } else {
                ll it = ((curLen + 1)/ 2);
                ans += it;
                pre = true;
            }
        } else {//ok f
            if (pre == true) {
                curLen = 1;
                pre = false;
            } else {
                curLen++;
            }
        }

        if ((i == n - 1) && (ok == false)) {
            ll it = ((curLen + 1)/ 2);
            ans += it;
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

    std::vector<ll> f(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> f[i];
    }

    ll sig = (f[1] + f[n]) / (n - 1);

    std::vector<ll> pf(n + 1, 0);
    for (ll i = 1; i < n; i++) {
        ll dt = f[i + 1] - f[i];
        pf[i] = (dt + sig) / 2;
    }
    pf[n] = sig;

    for (ll i = 1; i <= n; i++) {
        std::cout << (pf[i] - pf[i - 1]) << ' ';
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

const ll M = 1'000'000'007;

void solve() {
    ll n;
    std::cin >> n;

    //std::vector<std::vector<ll>> g(n + 1);

    std::vector<ll> lc(n + 1), rc(n + 1), pa(n + 1, -1LL);

    pa[1] = 0;

    // std::queue<ll> q;

    for (ll i = 1; i <= n; i++) {
        std::cin >> lc[i] >> rc[i];

        if (lc[i]) {
            pa[lc[i]] = i;
        }
        if (rc[i]) {
            pa[rc[i]] = i;
        }

        // if ((lc[i] == 0) && (rc[i] == 0)) {
        //     q.push(i);
        // }
    }

    // like topo

    std::vector<ll> cntOut(n + 1, 0);
    for (ll i = 0; i <= n; i++) {
        if (i == 0) {
            cntOut[i] = 1;
        } else {
            if (lc[i]) {
                cntOut[i]++;
            }
            if (rc[i]) {
                cntOut[i]++;
            }
        }
    }

    std::queue<ll> q;
    for (ll i = 1; i <= n; i++) {
        if (cntOut[i] == 0) {
            q.push(i);
        }
    }

    std::vector<ll> toPa(n + 1, 0);
    while (!q.empty()) {
        ll cur = q.front();
        q.pop();

        if ((lc[cur] == 0) && (rc[cur] == 0)) {
            toPa[cur] = 1;
        } else {
            toPa[cur] = (3LL + toPa[lc[cur]] + toPa[rc[cur]]);
        }

        if (pa[cur] != -1) {
            cntOut[pa[cur]]--;
            if (cntOut[pa[cur]] == 0 && pa[cur] != 0) {
                q.push(pa[cur]);
            }
        }
    }

    std::vector<ll> dp(n + 1, 0);

    dp[0] = 0LL;
    dp[1] = toPa[1];

    std::queue<ll> qq;
    qq.push(1);

    while (!qq.empty()) {
        ll u = qq.front();
        qq.pop();

        if (lc[u]) {
            dp[lc[u]] = (dp[u] + toPa[lc[u]]) % M;
            qq.push(lc[u]);
        }
        if (rc[u]) {
            dp[rc[u]] = (dp[u] + toPa[rc[u]]) % M;
            qq.push(rc[u]);
        }
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << dp[i] << ' ';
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