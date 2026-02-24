#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 2s 3*10^5 nlogn

bool ck(ll d, const std::string& s, const std::vector<ll>& a, ll k) {
    char last = 'R'; // trick~
    int cnt = 0;
    int n = s.size();
    for (int i = 1; i <= n; i++) {
        if (a[i] > d) {
            if (s[i] == 'B' && last != 'B') {
                cnt++;
            }
            last = s[i];
        }
    }
    return cnt <= k;
}

void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;
    s = 'p' + s;

    std::vector<ll> a(n + 1);
    for (ll i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    // 非常遗憾，做假了【见注释】
    // 问题在于，
    //     我们先入为主地假定我们只会执行将目标蓝色格子涂蓝的操作，
    //     没有考虑到可以将目标红色格子涂蓝，牺牲这部分红色不优，换取两端的涂蓝优
    //     这节省了步数
    //     这种行为更优的例子就是样例 1 （很遗憾我们没有看它）

    // 于是，问题变得病态起来，不再只是简单地维护连通块最值并取第k+1大

        

    // 下面，来看正解：               
    // 题解指出：
    //     The problem asks to `minimize` the `maximum`. 
    //     An experienced participant should immediately consider 
    //         `binary search`
    //             as a possible solution.
    // 考虑二分答案

    // 置 f(x) := 存在着色方式，使得罚值不超过 x
    // 不难发现，若其对x成立，则对x+1成立，进而对更大值都成立
    // 服从单调性

    // 题解第3~4段翻译：
    // “
    //     这可以解释为
    //         惩罚值小于或等于 x 的单元格可以保留为红色，也可以涂成蓝色
    //         惩罚值大于 x 的单元格必须涂上正确的颜色
            
    //         事实上，由于我们并不关心第一种类型的单元格，
    //         因此可以直接将它们从条形图中删除
            
    //         我们需要确保第二种类型的单元格
    //             可以在不超过 k 的操作中被正确涂色
    //         也就是说，
    //             我们需要检查蓝色单元格
    //                 是否能被分割成不超过 k 个连续的片段

    //     这一检查可以在线性时间内完成
    //     我们可以计算
    //         有多少个位置 i 的单元格 i 是蓝色的，
    //         而单元格 i−1 要么没有，要么是红色的
    //         （这个check好像比我们的错解中的check还要好写一些）
            
    //         每个这样的位置都表示一个数据段的开始
    //         因此，它们的数量等于数据段的数量
    // ”

    // 最后一个问题：
    //     求得的最小 x 为什么可达

    // 让我们想象，在题目的状态空间中，可能有若干种罚值，它们就像整数轴上离散分布的若干个点，代表一切可能的罚值取值
    // 而 x 表示存在着色方式，使得罚值不超过数值 x
    // 通过二分，我们找到了最小的“存在着色方式，使得罚值不超过数值 x ”的 x

    // 容易验证，这个值（二分的结果）就是最小可能罚值
    // 如果它稍微小一点，就不存在任何着色方式，使得罚值不超过它
    // 反之，稍微大一点，它就不是最小

    // 因此，我们断言，最小的满足条件的x，不偏不倚，就是状态空间中一切可能的罚值取值的最小者

    // 以上

    ll l = 0, r = 1e9 + 10;

    while (l < r) {
        ll mid = l + (r - l) / 2;
        if (ck(mid, s, a, k)) {
            r = mid;
        } else {
            l = mid + 1; 
        }
    }

    std::cout << l << '\n';

/*
    if (n == 1) {
        if (s[1] == 'R') {
            std::cout << 0 << '\n';
            return;
        } else {
            if (k >= 1) {
                std::cout << 0 << '\n';
                return;
            } else {
                std::cout << a[1] << '\n';
                return;
            }
        }
    }

    std::vector<ll> c;

    char pre = s[1];
    ll curMxa;

    if (s[1] == 'B') {
        curMxa = a[1];
    } else {
        curMxa = 0;
    }

    for (ll i = 2; i <= n; i++) {
        if (s[i] == 'B') {
            if (i == n) {
                curMxa = std::max(curMxa, a[i]);
                c.push_back(curMxa);
                break;
            }

            if (pre == 'B') {
                curMxa = std::max(curMxa, a[i]);
            } else if (pre == 'R') {
                curMxa = a[i];
                pre = 'B';
            }
        } else if (s[i] == 'R') {
            if (pre == 'B') {
                c.push_back(curMxa);
                curMxa = 0;
                pre = 'R';
            } else if (pre == 'R') {
                continue;
            }
        }
    }
    
    std::sort(c.begin(), c.end(), std::greater<ll>());

    ll m = c.size();

    if (k >= m) {
        std::cout << 0 << '\n';
    } else {
        std::cout << c[k] << '\n';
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