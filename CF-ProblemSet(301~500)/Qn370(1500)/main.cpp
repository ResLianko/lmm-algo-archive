#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
先写一发贪心guess看看
对称且合法，就容易保证凸性
我比较担心的是，保证凸性是否在一些情形下会导致必然的退化。。。



从边长关系来考虑，
若干条边能构成多边形的条件是：
    任意一条边的长度都小于其余各边长度之和

注意到对称性，这一点常常能得到保证



过了-v-
*/

void solve() {
    ll n;
    std::cin >> n;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    // n >= 3

    if (n == 3) {
        std::sort(a.begin(), a.end());
        if ((a[0] == a[1]) && (a[0] + a[1] > a[2])) {
            std::cout << (a[0] + a[1] + a[2]) << '\n';
            return;
        } else if (a[1] == a[2]) {
            std::cout << (a[0] + a[1] + a[2]) << '\n';
            return;
        } else {
            std::cout << 0 << '\n';
            return;
        }
    }

    // n>3

    std::map<ll, ll> mp;

    for (ll i = 0; i < n; i++) {
        mp[a[i]]++;
    }

    ll sumOfPrs = 0;

    ll cntP = 0;

    //std::vector<ll> prs, sgs;
    std::vector<ll> sgs;
    for (auto p : mp) {
        if (p.second % 2 == 0) {
            sumOfPrs += p.first * p.second;
            cntP += (p.second / 2);
        } else {
            sumOfPrs += p.first * (p.second - 1);
            cntP += ((p.second - 1) / 2);
            sgs.push_back(p.first);
        }
    }

    if (cntP == 0) {
        std::cout << 0 << '\n';
        return;
    }

    if (sgs.size() == 0) {
        if (cntP == 1) {
            // impossible, because n>=3
        } else if (cntP >= 2) {
            std::cout << sumOfPrs << '\n';
            return;
        }
    } else if (sgs.size() == 1) {
        if (sgs[0] < sumOfPrs) {
            std::cout << sumOfPrs + sgs[0] << '\n';
            return;
        } else {
            // 这里必有cntp>=2，因为，否则，我们已经判定过了
            std::cout << sumOfPrs << '\n';
            return;
        }
    } else if (sgs.size() >= 2) {
        /*
        若添加一条单边，写个二分就行了（甚至线性扫一遍应该也行）

        若添加两条单边，遍历，极端情形会退化到平方复杂度
        但是，注意到：
            两条边，一定是一长一短（这里甚至严格一长一短，虽然不必要）
            短边一定合法，而当长边确定，短边一定越大越好
            这一点无论对长边的合法性还是周长的最大性都是有益的
            因此，sort一下，线性扫描相邻对，必定最优
        */
        ll ans = sumOfPrs;

        std::sort(sgs.begin(), sgs.end());

        ll m = sgs.size();

        bool fd = false;

        if (cntP >= 2) {
            fd = true;
        }

        for (ll i = m - 1; i >= 0; i--) {
            if (sgs[i] < sumOfPrs) {
                //ans = std::max(ans, sumOfPrs + sgs[i]);
                fd = true;
                ans += sgs[i];
                break;
            }
        }

        for (ll i = 0; i < m - 1; i++) {
            if (sgs[i + 1] < sgs[i] + sumOfPrs) {
                fd = true;
                ans = std::max(ans, sumOfPrs + sgs[i] + sgs[i + 1]);
            }
        }

        if (fd) {
            std::cout << ans << '\n';
        } else {
            std::cout << 0 << '\n';
        }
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