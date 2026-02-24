#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
Manhattan Pairs

题意：
在平面上给定 n 个点 (xi, yi) ，n 为偶
在其中选择 n/2 个无交点对 (ai, bi)，使得点对（中的两点间）曼哈顿距离之和最大
即 maximize {Sigma(|x_ai - x_bi| + |y_ai - y_bi|)}

Solution.
首先，考虑问题的一维形式
不难发现，
    最优匹配是用左半区的点与右半区的点配对
    （即，前n/2大的点与后n/2大的点配对）
容易证明，这样的配对所导出的和都相等，且最优

下面，我们来考虑二维情形（时刻注意到x/y的独立性），即本题所求
我们指出，
    如果存在一种配对方式，
    使得其在 x 这一维上最优，且在 y 这一维上也最优
    那么这种配对一定在二维情形下最优
下面，我们证明这样的配对方式存在，并求出它
Proof.
    依x的大小，我们将全集分为Xl和Xr两个点集
    依y的大小，我们将全集分为Yl和Yr两个点集
    （大小均为n/2，分别表示某一维的大半区和小半区）
    最优解成立的充分条件是，同时成立以下两个条件：
        1.Xl中的每个点都与Xr中的点配对
        2.Yl中的每个点都与Yr中的点配对
    为此，我们考虑以下的配对方式：
        Xl∩Yl ~ Xr∩Yr
        Xl∩Yr ~ Xr∩Yl
    记上述集合大小为 a/b/c/d
    注意到不交，有
        a + c = b + d because |Xl| = |Xr|
        a + d = b + c because |Yl| = |Yr|
    两式相加，有 a = b
    相减，有 c = d
    于是，这样的配对总是可能的
    证毕
或者由 venn 图也可辅助理解

下面来实现（输出每个配对，其中二者的索引）：

实现方法很多，譬如，
一种是依x排序，后半打标记；再依y排序，后半打标记，最后00~11，01~10
另一种是全体依x排序，然后前后两半区各自依y排序，最后首尾匹配，依次向中间扫描

这里采用第二种，见代码
*/

struct p {
    int idx;
    int x;
    int y;
};

void solve() {
    int n;
    std::cin >> n;

    std::vector<p> a(n + 1);
    int xx, yy;
    for (int i = 1; i <= n; i++) {
        std::cin >> xx >> yy;
        a[i].idx = i;
        a[i].x = xx;
        a[i].y = yy;
    }

    std::sort(++a.begin(), a.end(), [](p& f, p& g) {
        return (f.x < g.x);
    });

    auto it = a.begin() + (n / 2) + 1;

    std::sort(++a.begin(), it, [](p& f, p& g) {
        return (f.y < g.y);
    });

    std::sort(it, a.end(), [](p& f, p& g) {
        return (f.y < g.y);
    });

    for (int i = 1; i <= (n / 2); i++) {
        std::cout << a[i].idx << ' ' << a[n + 1 - i].idx << '\n';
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