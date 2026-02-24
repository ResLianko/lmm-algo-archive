#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/* @@@@@@
     Re
   @@@@@@ */

/*
    *2500 并查集

题意：

    置 n 片草坪，给定每片草坪 i 上的 笑蘑菇数（i -> a[i]）
    此种蘑菇在笑时极易爆裂

    草坪 i 能传播笑声到草坪 j ，若：
        存在整数 b ，使得
            存在 a[i], a[j], b 的排列是美的三元组（i != j）

    美的三元组定义为：
        (x, y, z)，它们两两互素，且 x^2 + y^2 == z^2

    求：
        我们应当在最少数量的草坪上笑，使得所有笑蘑菇爆裂
        只须输出这个最小数量

SOLUTION: 
    这道古老的，15年前的红题，依赖于如下的数学理论：

        【本原毕达哥拉斯三元组】的欧几里得生成方法

首先，不难证明，在 x^2 + y^2 == z^2 时，
互素等价于两两互素，所以以下我们统一说互素

    Def.
        设(x, y, z)互素，且 x^2 + y^2 == z^2
        则这个三元组是原始的（它们互素），能构成直角三角形的勾股数
        这样的三元组就称为 本原毕达哥拉斯三元组

    欧几里得提出过一种系统生成所有本原毕达哥拉斯三元组的公式，即：

    (m^2-n^2, 2mn, m^2+n^2)

    其中，m>n，gcd(m, n) = 1，m和n奇偶性不同

*/

const ll N = 1e7 + 10;  // a <= 1e7

std::vector<ll> fa(N), a(N);
ll ans, Mx = 0;
std::vector<bool> v(N, false);  // 记录某个数值是否出现在原 a 序列中

ll get_fa(ll x) {
    if (fa[x] == x) {
        return x;
    }
    fa[x] = get_fa(fa[x]);
    return fa[x];
}

void merge(ll x, ll y) {
    ll fx = get_fa(x);
    ll fy = get_fa(y);
    if (fx == fy) {
        return;
    }
    fa[fx] = fy;
}

// core 1
bool check_merge(ll x, ll y) {
    return ((x <= Mx) && (y <= Mx) && v[x] && v[y] && get_fa(x) != get_fa(y));
}

// bool check_merge(ll x, ll y) {
//     return (v[x] && v[y] && get_fa(x) != get_fa(y));
// }

void solve() {
    ll n;
    std::cin >> n;

    //ll Mx = 0;

    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
        v[a[i]] = true;
        Mx = std::max(Mx, a[i]);
    }

    // 初始化并查集森林（自己的根是自己）
    for (ll i = 1; i <= Mx; i++) {
        fa[i] = i;
    }

    ans = n;// 最坏答案，每个草坪都要最早触发

    // core 2
    for (ll i = 1; i <= Mx; i++) {
        for (ll j = 1; (j < i) && (2 * i * j <= Mx); j++) {
            if (i * i - j * j > Mx) {
                continue;
            }
        
        /*
        关于以上这一小段：
            我们试图生成一切的，可能包含 2 个及以上 a_k 的本原毕氏三元组
            这样的三元组，必须严格满足：
                较小的两个元 <= Mx
                因为 i 和 j 都是递增的，所以 2 * i * j 也是递增的
                因此当它即将超过 Mx ，
                    我们就终止（内层）循环，予以剪枝
                而 i * i - j * j 不具备显然的单调性，所以当其即将超过 Mx ，
                    我们简单地 continue
        */

            ll x = 2 * i * j;
            ll y = i * i - j * j;
            ll z = i * i + j * j;

            if (std::gcd(x, y) != 1) {
                continue;
            }
        /*
        关于上面：
        我们并非在 i j 中考虑奇偶和互素条件，而是先宽松地生成可能的三元组，
        再判定互素，筛出本原毕氏三元组

        这里用到一个结论：

        若两数互素，
            则其平方和的算术平方根与这两数中的每一个都互素

        从而是本原毕氏三元组

        至于上述的结论，由反证法容易证明
        */

            if (check_merge(x, y)) {
                merge(x, y);
                ans--;
            }

            // 剪枝
            if (z > Mx) {
                continue;
            }

            if (check_merge(x, z)) {
                merge(x, z);
                ans--;
            }

            if (check_merge(y, z)) {
                merge(y, z);
                ans--;
            }
        }
    }

    std::cout << ans << '\n';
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