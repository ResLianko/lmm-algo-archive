#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;


/*
void solve() {
    ll n, m, a, b;
    std::cin >> n >> m >> a >> b;

    ll cntGezi = n * m;
    ll ans = 0;

    while (cntGezi > 1) {
        ans++;
        ll tpn = std::min((a - 1), (n - a)) + 1;
        ll tpm = std::min((b - 1), (m - b)) + 1;

        //if (tpn * m <= tpm * n) {
        //if (tpn < tpm) {
        if (tpn * m <= tpm * n) {
            n = tpn;
        } else {
            m = tpm;
        }

        a = (n + 1) / 2;
        b = (m + 1) / 2;

        //debug(n)
        //debug(m)
        //debug(a)
        //debug(b)

        cntGezi = n * m;
    }

    std::cout << ans << '\n';
}
*/

//WA2

void solve() {
    ll n, m, a, b;
    std::cin >> n >> m >> a >> b;

    //存储pair的向量
    /*
    这里使用了C++11以上的列表初始化语法
    其允许使用 std::name<...>({...}) 初始化容器
    */
    std::vector<std::pair<ll, ll>> rec ({
        std::make_pair(a, m), std::make_pair(n - a + 1, m), 
        std::make_pair(n, b), std::make_pair(n, m - b + 1)
    });

    ll ans = n + m;//max
    for (auto [n1, m1] : rec) {//对于每一种初始切割法
        /* ^^^^^^^^^^^^^^^ */
        /* 结构化绑定，类似解包 */
        /* 类似赋值，但默认Const（？） */

        ll res = 0;

        while (n1 > 1) {
            res++;
            n1 = (n1 + 1) / 2;
        }

        while (m1 > 1) {
            res++;
            m1 = (m1 + 1) / 2;
        }

        ans = std::min(ans, res);

        //对于每一种初始切割法取小，是因为首次切割时：
        //【欲使回合少者/切割者】plays optimally
    }

    std::cout << 1 + ans << '\n';//加上第一切

    
}




int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}



/*
Sol.

记经切割而创生的新网格的边长为
    n' 和 m'
考虑到横纵两个维度的独立性，还需要的轮数为
    f(n') + f(m')
其中，f(l)是处理一维条带[1 x l]需要的轮数

f(l)采取如下的递归定义（注意，这里已经化归为先移动后切割了）
                      （这是很合理的，是切割结束游戏，而非移动结束游戏）

    f(l) := 
            [l=1]: 
                    0
            [l>1]: 
                    1 + max  min(f(i),f(l−i+1))
                       1≤i≤l
下面解释 2 式：
    加项 1 表示进行一轮（本轮），并产生新情况（而新情况也要求双方行为最优）
    现在，我们面临本轮在哪里切割的问题
    假设【欲使回合多者/移动者】移到 i 处
    那么，【欲使回合少者/切割者】必将贴着该单位格子切割
        由于这里在讨论一维情形，切割只可能产生两种子条带，一种长 f(i)，一种长 f(l−i+1)
        由于切割者希望轮数尽可能少，我们将得到 min(f(i),f(l−i+1))
    
    请务必注意，这里切割者的行为是为移动者所左右的，无论移动者如何移动，
        切割者的行为都服从 min(f(i),f(l−i+1)) 公式
        这就允许我们写出方才的二重求和

            [l>1]: 
                    1 + max  min(f(i),f(l−i+1))
                       1≤i≤l

    这是因为移动者会选择【使得下一状态 f 值最大】的移动方法，即
            ((1 + )) max  min(f(i),f(l−i+1))
                    1≤i≤l
                       
好，那么继续
我们看到，f 显然是非减的
于是 max min (,) 在floor[i/2]处取得
（尽可能平均时的偏小者）

f(l) = 1 + f(floor[i/2]) //题解这里是上取整，可能是笔误？

下面考虑第一次切割
很清楚，
    (n′,m′)∈S={(a,m), (n−a+1,m), (n,b), (n,m−b+1)}

最终，有
    ans = 1 +       min     [f(n')+f(m')]
                 (n′,m′)∈S

p.s.
    The overall time complexity is: O(log(n)+log(m)).
*/

