//反悔贪心 / 期权

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

std::priority_queue<ll> q;

void solve() {//
    ll n;
    std::cin >> n;

    //std::vector<ll> p(n);

    //for (int i = 0; i < n; i++) {
    //    std::cin >> p[i];
    //}

    ll ans = 0LL;
    //for (ll i = 1; i < n; i++) {
    //    if (p[i] > p[i - 1]) {
    //        ans += (p[i] - p[i - 1]);
    //    }
    //}

    //读错了
    /*
    这是在全知状态下的股票最大收益问题
    如果只须简单地累加所有上升区间长，那么这不至于是一道红题

    这与累加所有上升区间长的题不同的点有两个
    1.每天，要么买一支，要么卖一支，要么不行动
    （不能在同一天办理两则业务）
    2.可以同时持有多支股票
    （而不是只能持有一支）

【】【】【】
题解指出，不妨引入期权（options）的概念

期权是一种合约，
合约中规定了期权买方（权利方）在未来的某个时间
有权以约定的价格买入或卖出一定数量的标的资产
（比如，以先前已约定的，低于当前价格的价格买入
又或者以先前已约定的，高当前价格的价格卖出）

Instead of having to buy stock when it is at a given price, 
each day you gain the option to buy a share 【at that days price】, 
which you can exercise at any time in the future. 
This way we only need to exercise an option in order to sell it, 
and we never need to "hold" any stock.

Each day, 2 things happen. 
First, we get one more option. 
Second, if there is some option whose price is lower than today's price, 
    we can be sure that we're going to exercise that option.
What we don't know is when it's best to sell that option.
【】However, we don't need to know when the best time is to sell - 
【】we can just sell it now, 
【】but give ourselves the option to buy it back at the price we just sold it for.
^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^

Options can be stored in a heap（堆） since we only ever care about the cheapest one. 
Running time O(N log N)

priority_queue<ll> q;
main(){
	cin>>t;
	while(t--){
    cin>>k; 
    res+=k; 
    q.push(-k); 
    q.push(-k); 
    res+=q.top(); 
    q.pop();}
	cout<<res;
}

    */

    //考虑用优先队列实现（默认：顶部更大）--- 最大堆

    ll k;
    while (n--) {
        std::cin >> k;//对于每一个新的（该新的一天的）股价
        ans += k;//累加 k 到收益变量
        
        q.push(-k);//这里将-k入队，实则是在将最大堆当作最小堆使用，最小的 k 对应的 -k 将在顶部
        q.push(-k);//二次入队，一个用于当前卖出（覆盖之前的买入），另一个允许未来以 k 价格重新买入（实现反悔）

        ans += q.top();
        q.pop();
        /*
        这里，我们分两种情况讨论：
            要么，k <= 之前的（严格来说是我们目前持有的）所有期权：
                那么，此时 -k 就在堆顶，ans += q.top() 相当于 ans += (-k) 相当于 ans -= k 相当于 当天 ans 不变
                此时，弹出一个 -k ，而留下一个，表示允许未来允许以 -k 的期权在此买入
                （同时，我们此时不进行卖出行为）
            要么，k > 之前的（严格来说是我们目前持有的）所有期权中的至少一个：
                那么，我们就取其中最小的期权（注意，这里我们提及的期权都是买入期权），这对应堆顶元素
                两次将-k入队，表明允许后续在此买入

                ans += q.top(); --- 收益为 k - q.top() 
                q.pop(); --- 失去上述的最小期权

                不妨说，当我们销毁上述的最小期权（f）后，当前价格 s 就在堆中占有两个席位
                后续如果 s 成为了堆顶元素，且到时候的当前元素大于 s ，
                我们就要撤销这里对 s 的卖出，转而重新买入 s ，再在更高处（h）卖出
                这一行为将撤销 s 两个期权中的一个，
                并且，收益等价于 f 处买入，h 处卖出
                （剩下的s期权将允许我们后续将s作为买入点（因为实际上的返回后买入点是f））



上面的实现有些抽象，下面是一个直观得多的实现：

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    priority_queue<int,vector<int>, greater<int>> pq;  // 最小堆
    long long ans = 0;
    int x;

    while (n--) {
        cin >> x;
        pq.push(x);

        if (pq.top() < x) {
            ans += (x - pq.top());
            pq.pop();
            pq.push(x);
        }
    }

    cout << ans;
}
        */

        
        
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