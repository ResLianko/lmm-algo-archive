#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 图论 & 交互 *1400
// 不好调，唉唉
// 结果是特判写错了（题没读对，没注意到可以没有连边）

ll res;

void solve() {
    ll n;
    std::cin >> n;

    if (n == 2) {
        std::cout << '?' << ' ' << 1 << ' ' << 2 << ' ' << "1 2";
        std::cout << std::endl;
        std::cin >> res;

        if (res == 2) {
            std::cout << "!" << ' ' << 2 << ' ' << 1 << ' ' << 2;
            std::cout << std::endl;
        } else {
            std::cout << '?' << ' ' << 2 << ' ' << 2 << ' ' << "1 2";
            std::cout << std::endl;
            std::cin >> res;

            if (res == 2) {
                std::cout << "!" << ' ' << 2 << ' ' << 2 << ' ' << 1;
                std::cout << std::endl;
            } else {
                std::cout << "!" << ' ' << 1 << ' ' << 1;
                std::cout << std::endl;
            }
        }
        
        std::cout << std::endl;
        return;
    }

    //std::vector<ll> r(n + 1);

    ll mxlen = 0;
    ll mxidx;//最长路径（之一）的起点标签

    std::map<ll, std::vector<ll>> mp;

    for (ll i = 1; i <= n; i++) {
        std::cout << "? " << i << ' ' << n << ' ';
        for (ll j = 1; j <= n; j++) {
            std::cout << j << ' ';
        }
        std::cout << std::endl;

        std::cin >> res;
        //r[i] = res;

        mp[res].push_back(i);

        if (res >= mxlen) {
            mxlen = res;
            mxidx = i;
        }
    }

    std::vector<ll> ans;
    ans.push_back(mxidx);

    for (ll tgt = mxlen - 1; tgt >= 1; tgt--) {
        for (auto p : mp[tgt]) {
            std::cout << "? " << (ans.back()) << ' ' << 2 << ' ' << (ans.back()) << ' ' << p;
            std::cout << std::endl;

            ll tp;
            std::cin >> tp;

            if (tp == 2) {
                ans.push_back(p);
                break;//内循环
            }
        }
    }

    std::cout << "!" << ' ' << ans.size() << ' ';
    for (auto p : ans) {
        std::cout << p << ' ';
    }
    std::cout << std::endl;
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    // 似乎不需要取消关流？
    /*
    有观点认为，std::endl 和 关流 不宜混用，不过据我目前的经验
    上面的两句注释与否都能 AC
    */

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}