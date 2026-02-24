#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
注意到，正整数有且仅有 3 个正因子，这相当于说
    它是素数的平方

我们考虑埃筛预处理
*/

const ll MXN = 1'000'050;

std::vector<bool> isP(MXN, true);

void initP() {
    isP[0] = isP[1] = false;
    for (ll i = 2; i * i < MXN; i++) {
        if (isP[i]) {
            for (ll j = i * i; j < MXN; j += i) {
                isP[j] = false;
            }
        }
    }
}

void solve() {
    std::set<ll> s;

    for (ll i = 2; i <= 1'000'000; i++) {
        if (isP[i]) {
            s.insert(1LL * i * i);
        }
    }

    ll n;
    std::cin >> n;

    for (ll i = 1; i <= n; i++) {
        ll x;
        std::cin >> x;

        if (s.find(x) != s.end()) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    initP();

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}