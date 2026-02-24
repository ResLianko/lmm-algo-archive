#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

std::string S;

void solve() {
    std::string T;
    std::cin >> T;
    
    ll t = T.size();
    
    ll a;
    std::cin >> a;
    a--;
    
    bool ok = false;
    ll ans = 0LL;
    ll curLen = 0LL;
    for (ll i = 0; i < t; i++) {
        if (T[i] == S[i + a]) {
            curLen++;
            ok = true;
            if (i == t - 1) {
                ans += ((curLen + 1) * curLen / 2);
            }
        } else {
            if (ok == true) {
                ans += ((curLen + 1) * curLen / 2);
                curLen = 0LL;
                ok = false;
            }
        }
    }
    
    std::cout << ans << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll n, q;
    std::cin >> n >> q;
    
    std::cin >> S;

    while (q--) {
        solve();
    }
    
    return 0;
}

//ac

//只须统计对应的若干分立连续相等子块，并累加等差数列求和的结果