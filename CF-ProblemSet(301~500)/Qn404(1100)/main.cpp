#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

bool isPerfSq(ll n) {
    ll sig = (1LL + n) * n / 2LL;
    if (sig < 0) {
        return false;
    }
    ll root = sqrtl(sig);
    if ((root * root == sig) || ((root + 1) * (root + 1) == sig) || ((root - 1) * (root - 1) == sig)) {
        return true;
    }
    return false;
}

void solve() {
    ll n;
    std::cin >> n;

    if (isPerfSq(n)) {
        std::cout << -1 << '\n';
        return;
    }

    std::vector<ll> ans(n + 1);
    for (ll i = 1; i <= n; i++) {
        ans[i] = i;
        if (isPerfSq(i)) {
            ans[i] = i + 1;
            ans[i + 1] = i;
            i++;
        }
    }

    for (ll i = 1; i <= n; i++) {
        std::cout << ans[i] << ' ';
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