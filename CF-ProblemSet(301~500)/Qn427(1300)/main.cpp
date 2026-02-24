#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

#define int long long

/*
缩小范围以执行爆搜
参见题解
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> cnt(10);//0~9

    for (ll i = 1; i <= n; i++) {
        ll p;
        std::cin >> p;
        ll x = p % 10;
        cnt[x]++;
    }

    std::vector<int> nms;
    
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < std::min(3LL, cnt[i]); j++) {
            nms.push_back(i);
        }
    }

    int m = nms.size();

    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < m; j++) {
            for (int k = j + 1; k < m; k++) {
                if ((nms[i] + nms[j] + nms[k]) % 10 == 3) {
                    std::cout << "YES\n";
                    return;
                }
            }
        }
    }

    std::cout << "NO\n";
}



signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}