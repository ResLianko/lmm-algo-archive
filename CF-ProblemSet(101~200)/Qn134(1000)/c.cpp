//很清楚，先排序再模拟

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll s, n;
    std::cin >> s >> n;

    //std::vector<ll> x(n), y(n);
    //for (ll i = 0; i < n; i++) {
    //    std::cin >> x[i] >> y[i];
    //}

    //std::sort()

    //std::map<ll, ll> mp;
    std::multimap<ll, ll> mmp;
    for (ll i = 0; i < n; i++) {
        ll x, y;
        std::cin >> x >> y;
        //mp[x] = y;
        mmp.insert(std::make_pair(x, y));
    }

    for (auto p : mmp) {
        //debug(s)
        //debug(p.first)
        //debug(p.second)
        if (s > p.first) {
            s += p.second;
        } else {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

/*
multimap允许键重复，且会依键排序，遍历方法与map相同，但访问和插入新键值对则有独特的写法

本题，有一个样例，我本地卡死了，cf却通过了，后来发现是本地粘贴后少了末尾的回车
这种情况以前从未出现过，值得警惕

或者，用pair，再对pair数组排序，也可以
*/