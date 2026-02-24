#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

std::set<ll> s;

bool exist0 = false;//这里务必注意，如果考虑范围内有0，那么0也算一种数

void solve() {
    ll ans = 0, dec = 0;//dec := decrease
    int n;
    std::cin >> n;

    while (n--) {
        ll tp;
        std::cin >> tp;

        if (tp != 0) {
            s.insert(tp);
        } else {
            exist0 = true;
        }
    }

    //特判元素全同
    if (s.size() == 1 && !exist0) {
        std::cout << 0 << '\n';
        return;
    }

    //同样，特判元素全同
    if (s.size() == 0) {
        std::cout << 0 << '\n';
        return;
    }

    while (s.size()) {//【1】只要非零值还未被全部归零，就执行：
        ll num = *s.begin() - dec;//dec是目前【已经】执行的各削减步骤（对单个数）所减去的总值，这是一种模拟的技巧
        ll cnt = exist0 ? (s.size() + 1) : (s.size());//当前种类数
        ll t = (num + cnt - 1) / cnt;//即 ceil(num/cnt)
        //我们知道，当前非零最小元归零之前，我们都只能单调地执行“减去当前种类数”
        //很清楚，t := ceil(num/cnt)就是执行的次数
        //【*】

        dec += t * cnt;
        ans += t;
        s.erase(*s.begin());//注意std::set的erase函数
        exist0 = true;
    }

    std::cout << ans << '\n';
}
//【1】注意，很明显，假如我们计种类数为 tps ，那么，种类数至多经过 tps 次下降到 0
//具体见如上的模拟方式

//【*】
    /*
        这里，特别强调一下这个引理

        理论上，

            (a + b - 1) / b == ceil(1.0 * a / b)

        由初等数论中的余数表示式，以及简单的推理，我们不难证明这个公式对正整数普遍成立

        RHS 对极端数据可能出错，所以我们用 LHS 代替
        当然，LHS 中是整型除
    */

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