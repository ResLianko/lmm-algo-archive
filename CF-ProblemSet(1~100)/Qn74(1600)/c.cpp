#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll nb, ns, nc, pb, ps, pc, rrr;
    std::string s;
    ll cntb = 0, cnts = 0, cntc = 0;

    std::cin >> s;

    ll n = s.size();

    for (ll i = 0; i < n; i++)
    {
        switch (s[i])
        {
        case 'B':
            cntb++;
            break;
        case 'S':
            cnts++;
            break;
        default:
            cntc++;
            break;
        }
    }

    std::cin >> nb >> ns >> nc >> pb >> ps >> pc >> rrr;



/*
Sol.
Let's use binary search approach. 
For given number of hamburgers (say, x) 
let's find the minimal number of money needed to cook them. 
Say, for one hamburger Polycarpus needs 
    cb bread pieces, 
    cs sausages pieces, 
    cc cheese pieces. 
So for x hamburgers he needs: 
    cb·x, cs·x and cc·x pieces (by types). 
Since he already has nb, ns and nc pieces, so he needs to buy:

bread: max(0, cb·x - nb),
sausages: max(0, cs·x - ns),
cheese: max(0, cc·x - nc).
So the formula to calculate money to cook x hamburgers is:

f(x) = max(0, cb·x - nb)·pb + max(0, cs·x - ns)·ps + max(0, cc·x - nc)·pc
Obviously, the function f(x) is monotonic (increasing). 
So it is possible to use 
    binary search approach 
to find largest x such that f(x) ler.
                                【<=r】
*/
    
    //ll tp = cntb + cnts + cntc + (ll)(1e12);
    //ll tp = rrr / std::min({pb, ps, pc}) + std::max({nb, ns, nc});
    ll tp = nb + ns + nc + (ll)(1e12);

    //ll l = 0, r = tp;
    //ll l = 0, r = 1e12;

    ll l = 0, r = tp;

/*
    //ver1
    while (l < r) {
        //ll mid = l + ((r - l) / 2);[1]
        //ll mid = l + ((r - l + 1) / 2);[2]
        ll mid = l + (r - l) / 2;
        ll ck = std::max(0LL, cntb*mid-nb)*pb + std::max(0LL, cnts*mid-ns)*ps + std::max(0LL, cntc*mid-nc)*pc;
        if (ck <= rrr) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }
*/

/*
    //ver2
    while (l <= r) {
    ll mid = l + (r - l) / 2;
    ll ck = std::max(0LL, cntb * mid - nb) * pb + std::max(0LL, cnts * mid - ns) * ps + std::max(0LL, cntc * mid - nc) * pc;
    if (ck <= rrr) {
        l = mid + 1;
    } else {
        r = mid - 1;
    }
}
*/

    //ver3
    /*
    while (l <= r) {
        ll mid = l + (r - l) / 2;

        ll ck = std::max(0LL, cntb * mid - nb) * pb + std::max(0LL, cnts * mid - ns) * ps + std::max(0LL, cntc * mid - nc) * pc;

        if (ck <= rrr) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    */

    /*
    怎么都WA了
    其中，ver1更是连第二个样例都通不过
    先来看看ver1错在哪
    */

    //ver1
    while (l < r) {
        ll mid = l + (r - l + 1) / 2;
        ll ck = std::max(0LL, cntb*mid-nb)*pb + std::max(0LL, cnts*mid-ns)*ps + std::max(0LL, cntc*mid-nc)*pc;
        if (ck <= rrr) {
            l = mid;
        } else {
            r = mid - 1;
        }
        //debug(l)
        //debug(r)
        //debug(mid)
    }

//tst2: 
/*

BBC
1 10 1
1 10 1
21

*/
/*
如上debug，发现
...
l === 7
r === 8
mid === 7
l === 7
r === 8
mid === 7
l === 7
r === 8
mid === 7
l === 7
r === 8
mid === 7
...
这意味着，当l、r充分接近时，确切而言，l === 7 而 r === 8 时，程序进入永循环
此时，mid每次都更新为7，而l亦然
*/

    /*
    不久前写的二分，基本是相反的情形
    //BS===================
    while (l < r) {//l==r才停止，此时搜索到了
        mid = (l + r) / 2;
        if (check(mid)) {//若当前mid 满足条件
            r = mid;//则尝试更小的值（因为mid可能是所求）
        } else {
            l = mid + 1;//mid不可能是所求
        }
        //注意，无论l也好，r也好
        //搜索过程中，都标定着有可能包含目标的闭区间
        //这里要搜索满足条件的最小值
        //形象地说，对于000...000111...111
        //这里要搜索左起第一个“1”
    }
    //BS===================
    */

/*
【】以下是一些常见的二分查找模板【】：

模板 1：查找满足条件的最小值

while (l < r) {
    ll mid = l + (r - l) / 2;
    if (check(mid)) {
        r = mid; // 尝试更小的值
    } else {
        l = mid + 1; // 尝试更大的值
    }
}
最终结果是   r  （或者l ------ 注意到结束时 l == r）



模板 2：查找满足条件的最大值

while (l < r) {
    ll mid = l + (r - l + 1) / 2; // 注意这里的 +1
    if (check(mid)) {
        l = mid; // 尝试更大的值
    } else {
        r = mid - 1; // 尝试更小的值
    }
}
最终结果是   l  。



模板 3：查找满足条件的最小值（另一种写法）

while (l <= r) {
    ll mid = l + (r - l) / 2;
    if (check(mid)) {
        r = mid - 1; // 尝试更小的值
    } else {
        l = mid + 1; // 尝试更大的值
    }
}
最终结果是   l  。



模板 4：查找满足条件的最大值（另一种写法）

while (l <= r) {
    ll mid = l + (r - l) / 2;
    if (check(mid)) {
        l = mid + 1; // 尝试更大的值
    } else {
        r = mid - 1; // 尝试更小的值
    }
}
最终结果是  r



上面+1的使用是为了确保
    在某些边界情况下能够正确地缩小搜索范围，避免死循环
        通过这种方式，可以保证在每次循环中，l 和 r 的值都会发生变化，最终收敛到正确的结果
*/



/*
相当诡异，当使用
    //ll tp = cntb + cnts + cntc + (ll)(1e12);
    ll tp = rrr / std::min({pb, ps, pc}) + std::max({nb, ns, nc});

    ll l = 0, r = tp;

    时，
Test: #22, time: 15 ms., memory: 40 KB, exit code: 0, checker exit code: 1, verdict: WRONG_ANSWER
Input
C
100 100 100
1 1 1
1000000000000
Output
1000000000001
Answer
1000000000100
Checker Log
wrong answer expected '1000000000100', found '1000000000001'

就得以正常运行

这是修改了二分查找的上界

由
    cntb + cnts + cntc + (ll)(1e12);
改为了
    ll tp = rrr / std::min({pb, ps, pc}) + std::max({nb, ns, nc});

按理说，搜索范围的扩大最多TLE，而应当不会WA
至此，我才注意到
expected '1000000000100', found '1000000000001'
e>f，而且是10^(12)级别，这确乎就表明，上界估计小了！

原估计是
    cntb + cnts + cntc + (ll)(1e12);
我原以为这是绰绰有余的





不对，现在看来是手误了
我是想用
    nb + ns + nc + (ll)(1e12);
这也许就够了                     （事实证明确实如此）

最后，来看看
    ll tp = rrr / std::min({pb, ps, pc}) + std::max({nb, ns, nc});
是否更优（注意，这里展示了std::max()的多元写法，即std::max({...})）
    第二个加项事实上省略了"/1"

似乎是要紧致一些，但这里也不必这么紧
*/












    std::cout << r << '\n';




}

/*
[1]这个防溢出的合法性很明显
我们知道，整型除法是截断的，要证
l + ((r - l) / 2) 与 (l+r)/2 （假设不溢出）效果相同，只需证明
l+r与r-l奇偶性相同
讨论l+r为：
    1）奇，则l、r一奇一偶，作差为奇
    2）偶，则l、r同奇或同偶，作差为偶
得证
*/

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}

//AC, finally
