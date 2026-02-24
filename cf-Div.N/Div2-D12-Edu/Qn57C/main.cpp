#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 逆推 & 唯一性

void solve() {
    ll k, x;
    std::cin >> k >> x;

    ll hf = 1LL << k, tot = 1LL << (k + 1);//2^k 2^ k+1

    if (x == hf) {
        std::cout << 0 << '\n' << '\n';
        return;
    } else {
        std::vector<int> ans;
        ll cur = x;

        while (cur != hf) {
            if (cur < hf) {
                ans.push_back(1);
                cur *= 2;
            } else {
                ans.push_back(2);
                cur = cur * 2 - tot;
            }
        }

        ll p = ans.size();

        std::cout << p << '\n';

        for (ll i = p - 1; i >=0; i--) {
            std::cout << ans[i] << ' ';
        }

        std::cout << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}