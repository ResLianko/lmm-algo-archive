#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

//using ll = long long;

#define ll int

/*
我测，怎么就想不到呢

某种意义上，这种结构甚至可以说是相当经典的

首先，不难注意到，由性质 2 ，
    B 作为集合，一定是多重集 a 的非空子集

然后，关键的一步：
    注意到，再由性质 1 ，min(a) 一定在 B 中

我们只须令 min(a) 在 b 中，并检验、筛掉它的倍数（无论erase还是打标记）
再取未标记的最小，如法炮制

下面实现
*/

/*
其实当时注意到这种因子嵌套结构了
但没注意到的是一个嵌套体的最小元竟然如此关键
*/

/*
MLE 
开 1e9 数组导致的
考虑用 set
*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    // std::vector<ll> ex(k + 1, 0);//a

    std::set<int> a, aa;

    // std::vector<ll> a(n);
    // for (ll i = 0; i < n; i++) {
    //     std::cin >> a[i];
    //     ex[a[i]] = 1;
    // }

    //std::vector<ll> a(n);

    ll p;
    for (ll i = 0; i < n; i++) {
        std::cin >> p;
        //ex[p] = 1;
        a.insert(p);
        aa.insert(p);
    }

    // std::vector<ll> vis(k + 1, 0);

    std::set<ll> s;//B

    while (!a.empty()) {
        //bool fd = false;

        int i = *a.begin();

        //for (ll i = 1; i <= k; i++) {
        //for (auto i : a) {
            //if (ex[i] && vis[i] == 0) {
            //if (vis[i] == 0) {
                s.insert(i);
                //fd = true;

                for (ll y = i; y <= k; y += i) {
                    //if (ex[y]) {
                    if (aa.find(y) != aa.end()) {
                        //vis[y] = 1;
                        a.erase(y);
                    } else {
                        std::cout << -1 << '\n';
                        return;
                    }
                }
            //}
        //    }

        // if (!fd) {
        //     break;
        // }
    }

    std::cout << s.size() << '\n';

    for (ll i : s) {
        std::cout << i << ' ';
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