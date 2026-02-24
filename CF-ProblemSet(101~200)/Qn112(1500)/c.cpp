#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll n, k;
    std::cin >> n >> k;

    std::string s;
    std::cin >> s;

    std::vector<ll> a(n);
    for (ll i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    ll pos = -1;
    for (ll i = 0; i < n; i++) {
        if (s[i] == '0') {
            pos = i;
            a[i] = -1e13;
        }
    }

        //long long mx = 0;
        //long long curr = 0;
        //for (int i = 0; i < n; i++){
        //    curr = max(curr + a[i], a[i]);
        //    mx = max(mx, curr);
        //}

    //题解使用了kadane算法

    //这里我们考虑维护最小前缀和
    //并维护当前前缀和与最小前缀和的差值最大
    //这同样是 O(n) 的

    ll mx = a[0];
    ll minPref = 0;
    ll curPref = 0;
    for (ll i = 0; i < n; i++) {
        curPref = curPref + a[i];
        minPref = std::min(minPref, curPref);

        mx = std::max(mx, (curPref - minPref));
    }

    //注意，容易看出，只要把一个可变元素放大到充分的程度
    //最大连续和就可以抵达（含超过） k 了
    //所以只需考虑（置INF后）最大连续和 > k 的情形（）
    if (((pos == -1) && (mx != k)) || (mx > k)) {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";

    //pos是-1且mx是k，就不必修改了
    if (pos != -1) {
        ll maxs = 0, curs = 0;

        for (ll i = (pos + 1); i < n; i++) {
            curs += a[i];
            maxs = std::max(curs, maxs);
        }
        ll R = maxs;

        maxs = 0;
        curs = 0;

        for (ll i = (pos - 1); i >= 0; i--) {
            curs += a[i];
            maxs = std::max(curs, maxs);
        }
        ll L = maxs;

        a[pos] = k - L - R;
    }

    for (ll i = 0; i < n; i++) {
        std::cout << a[i];

        if (i == (n - 1)) {
            std::cout << '\n';
        } else {
            std::cout << ' ';
        }
    }
}

/*
Sol.

We assume that there is at least one si=0 (unfilled position). 
In the other case that all si=1, 
we can easily check if the maximum subarray sum is k or not.

Let us first figure out when the answer is impossible. 
Replace all ai=−INF such that si=0. 
If the maximum subarray sum is still >k, 
then the answer is clearly impossible.

In every other case, the answer is infact possible! 
All positions with si=0 will be kept −INF except for 1. 
Choose that position arbitrarily, let's call it pos.

Let b= max prefix sum in the subarray [a{pos+1},a{pos+2{},…,a{n}]. 
（注意，没包括pos）
Let c= max suffix sum in the subarray [a{1},a{2},…,a{pos−1}]. 
Here we will allow the empty prefix and suffix too.

Suppose the value of a{pos}=x. 
Then, the maximum subarray sum including pos will be 
    
    x+b+c.

【】【】【】
And the maximum subarray not including pos will be ≤k, 
because thats equivalent to（等价于） replacing apos with −INF.
【】【】【】

Thus, we can simply replace x with k−b−c 
and it will satisfy the conditions.

【】【】【】
In both solutions（可以二分，这里从略）, 
be careful to avoid overflow. 
One simple way is to have INF=10^13, 
as that is sufficient for our purposes 
(prevents overflow, but still larger than k+∑ai).
【】【】【】


*/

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