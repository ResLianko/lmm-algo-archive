#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n;
    std::cin >> n;
    ll px, py, qx, qy;
    std::cin >> px >> py >> qx >> qy;

    ll d2 = (px - qx) * (px - qx) + (py - qy) * (py - qy);

    double d = sqrt(1.0 * d2);

    //std::set<ll> canReach;
                                                /*     std::vector<double> a(n);     */
    ll mx2 = 0LL;

    std::vector<ll> a(n);

    ll amax = 0LL;
    for (ll i = 0LL; i < n; i++) {
        std::cin >> a[i];
        amax = std::max(amax, a[i]);
        mx2 += a[i];
    }

    //ll sigma = mx2;

    ll Sig = mx2;

    mx2 = mx2 * mx2;

    ll mn2 = std::max(0LL, 2 * amax-Sig);
    mn2 = mn2 * mn2;//upd

    //useless
    //std::sort(a.begin(), a.end());
    //for (ll i = n - 1; i >= 0LL; i--) {
    //    if ((sigma - (2 * a[i])) >= 0) {
    //        sigma -= (2 * a[i]);
    //    }
    //}



    //ll mn2 = sigma * sigma;

    if (d2 >= mn2 && d2 <= mx2) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
/*

    a.push_back(d);
    std::sort(a.begin(), a.end());
    double s = 0.0;
    for (ll i = 0; i < n; i++) {
        s += a[i];
    }

    if (s >= a[n]) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

*/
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

/*
本题有多解，下面我们逐一讨论

Solution 1.
三角形边长关系条件可以推广到多边形
亦即，若所有较小边之和 >= 最长边，则有解
    （这里指能得到题意所指的广义多边形（可交叉、重叠、共用顶点...，甚至包括退化成线段的多边形））
来看是否能过
[AC]

Solution 2.
无论从向量加和的观点来看，还是从动圆传递的观点来看，我们都能发现：
    有解，相当于 || PQ || 处在一个下限之上，一个上限之下（都可以取等）
        上限，很显然是所有a_i之和，关键是下限是多少？

记 amax = max{a1~an}
   S = (a1 + ... + ai) - amax

   若 S >= amax（发现了么，这里也用到Sol1的结论），即向量和可以为0->
   此时，0是下限
   反之，S < amax，最小模长即为 amax - S，即下限

   综上，max{0LL, amax - S} 即为下限
   最后，为了避免浮点误差，我们作平方

   对了，amax - S当然也就是2*amax-Sigma

来看结果：
[AC]

*/