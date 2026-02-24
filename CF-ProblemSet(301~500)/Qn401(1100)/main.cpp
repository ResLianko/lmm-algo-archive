#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
是新 trick ！

容易得到的性质是：
    s_i 能转化为 t_i ，当且仅当
    |s_i - t_i| % k == 0 或 (s_i + t_i) % k == 0

前者相当于：
    x === y (mod k)
后者相当于：
    x + y === 0 (mod k)

于是，我们将这两个集合分别变换，
    使之【最小化，唯一化，标准化，代表化】，再比较即可

具体如何，参看代码
*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<ll> s(n), t(n);

    for (ll i = 0; i < n; i++) {
        std::cin >> s[i];
    }
    for (ll i = 0; i < n; i++) {
        std::cin >> t[i];
    }

    for (ll &x : s) {
        x = std::min((x % k), ((k - (x % k)) % k));
    }
    for (ll &x : t) {
        x = std::min((x % k), ((k - (x % k)) % k));
    }

    std::sort(s.begin(), s.end());
    std::sort(t.begin(), t.end());

    if (s == t) {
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