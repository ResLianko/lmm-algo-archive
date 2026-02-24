#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//AC

//n <= 30，考虑暴力模拟

void solve() {
    ll n, c;
    std::cin >> n >> c;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    //std::sort(a.begin(), a.end(), std::greater<ll>());
/*
    while (*(--a.end()) <= c) {
        a.pop_back();
        for (auto p : a) {
            if (p <= c) {
                p = std::min(2 * p, 10000000000);
            }
        }
    }
*/

/*
    ll it = a.size() - 1;
    while (a[it] <= c) {
        it--;
        if (it < 0) {
            break;
        }
        for (auto p : a) {
            if (p <= c) {
                p = std::min(2 * p, 10000000000);
            }
        }
    }

    std::cout << (it + 1) << '\n';

*/


    //std::cout << a.size() << '\n';

    std::sort(a.begin(), a.end());

    if (a[0] > c) {
        std::cout << n << '\n';
        return;
    }

    ll tp = n;
    auto lst = a.end();
    ll cnt = 0;
    while (tp--) {
        auto it = std::upper_bound(a.begin(), lst, c);

        if (it == a.begin()) {
            std::cout << (n - cnt) << '\n';
            return;
        } else {
            ll p = (it - a.begin());//随机访问迭代器，直接相减
            p--;
            cnt++;
            for (ll i = 0; i < p; i++) {
                a[i] = std::min(2 * a[i], 10000000000);//防溢出
                //a[i] *= 2;
            }
            lst = --it;
        }
        
    }

    std::cout << "0\n";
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