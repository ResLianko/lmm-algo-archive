#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
10^5 & 2s ，n^2似乎不能过？

确实不能过
*/

/*
很清楚的是，我们需要找到最大收益最小的索引对，k 是无用的

此外，还有一些观察：
    1. 不交换、铅直交换，都不影响结果
       这就允许我们考虑置 ai<=bi, for all i
    2. 这样一来，每个点位 i 就可以被具象化为一个竖直摆放的区间，或者说线段
       下面，假定我们取两个区间，则：
       若它们有交（无论是否存在包含关系），则不会有任何增益
       若它们无交，则必定有增益

       此时，要么呈现：
           ai <= bi <= aj <= bj
               作图立得：dtmx = 
       要么呈现：
           aj <= bj <= ai <= bi
        
       最中间的狭小区段的两倍就是增益

至此，我们已经逼近真相了
    注意到博弈的形式，我们指出，
        只要存在相交区间，
            增益立刻为零，答案立刻为原值
        若非如此，则所有区间都不交，
            这意味着如果我们将所有区间都置在数轴上，
            它们是彼此分立的
        于是，只须将所有区间依左端点排序，再判定相邻区间的相交性，并统计答案【1】
*/

/*
【1】
关于为什么依左端点排序，再 if ，就能判定相邻区间的相交性
事实上，我们可以证明，两个（闭）区间有交的充分必要条件就是
    左端点偏左的区间的右端点 >= 左端点偏右的区间的左端点

注意到这一点，我们就能证明：经过依左端点升序排序，只需判定相邻区间有交无交即可
    不可能存在相邻不交，间隔区间却能相交的情形

也即是说，相邻交，当然有交；（所有的）相邻不交，就一定无交

从几何角度去想象，这个结论事实上是比较显见的
*/

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::vector<std::pair<ll, ll>> v;

    ll tot = 0;
    std::vector<ll> a(n + 1), b(n + 1), c(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (ll i = 1; i <= n; i++) {
        std::cin >> b[i];
        c[i] = std::abs(a[i] - b[i]);
        tot += c[i];
        if (a[i] > b[i]) {
            std::swap(a[i], b[i]);
        }
        v.push_back({a[i], b[i]});// v from 0
    }

    std::sort(v.begin(), v.end());

    ll mndt = 1000000000000;

    for (ll i = 1; i < n; i++) {
        if (v[i].first <= v[i - 1].second) {
            std::cout << tot << '\n';
            return;
        }
        mndt = std::min(mndt, (2 * (v[i].first - v[i - 1].second)));
    }

    std::cout << (tot + mndt) << '\n';


    // for (ll i = 1; i <= n; i++) {
    //     for (ll j = i + 1; j <= n; j++) {
    //         std::vector<ll> tp = {a[i], a[j], b[i], b[j]};
    //         std::sort(tp.begin(), tp.end());
    //         ll mx = tp[2] + tp[3] - tp[0] - tp[1];
    //         mndt = std::min(mndt, (mx - c[i] - c[j]));
    //     }
    // }

    // std::cout << (tot + mndt) << '\n';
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