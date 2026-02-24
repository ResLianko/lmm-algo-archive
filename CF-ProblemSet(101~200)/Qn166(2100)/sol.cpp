//一道橙题

/*
主席树被卡掉了，TLE on 5th

看来，我们只能考虑它的正解

【】【】【】【】【】
其中涉及的技巧初看相当巧妙，但见过几次之后就能发现其实也是经典的 tricks
一是【枚举中位数】，这里用的二分
二是【-1/1】替换，将标准（及？）以上置为1，标准（及？）以下置为-1，来处理mid/cnt相关问题
【】【】【】【】【】

题意大概是：
    给定 n 元正整数序列 a ，
    考虑其长度不小于 k 的子数组的 median
    求最大的 median
    注意，要求连续（子数组），而不是子序列

其中，median 的定义是第 floor((n + 1) / 2) 小元
譬如，1 2 3 中的 2 ，1 2 3 4 中的 2

Let's binary search the answer. 

Now let's check if the answer is at least x. 
    Replace all values that are at least x with 1 
        and values that are less than x with −1. 
Now if for some segment the median is at least x （if？） the sum on this subsegment is positive! 

Now we only need to check if the array consisting of −1 and 1 has a subsegment of length at least k 
    with positive sum.                                        ^^^
    ^^^^^^^^^^^^^^^^^^

So let's just calculate prefix sums of this array 
    and for prefix sum at position i choose the minimum prefix sum amongst positions 0,1,...,i−k, 
        which can be done using prefix minimum in linear time.

So the resulting complexity is O(nlogn).

标程：
【】【】【】
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto &i : a) cin >> i;
    int l = 1, r = n + 1;
    while (r - l > 1) {
        int m = (l + r) / 2;
        vector<int> b(n);
        for (int i = 0; i < n; ++i)
            if (a[i] >= m) {
                b[i] = 1;
            } else {
                b[i] = -1;
            }
        for (int i = 1; i < n; ++i) b[i] += b[i - 1];
        int mx = b[k - 1];
        int mn = 0;
        for (int i = k; i < n; ++i) {
            mn = min(mn, b[i - k]);
            mx = max(mx, b[i] - mn);
        }
        if (mx > 0) {
            l = m;
        } else {
            r = m;
        }
    }
    cout << l << '\n';
    return 0;
}
【】【】【】

下面来实现，看看为什么 主席树 不能过而 二分 + -1/1前缀和 能过
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//bool check(int x, int n, int *a) {
bool check(int x, int n, std::vector<int> a, int k) {
    std::vector<int> b(n);
    for (int i = 0; i < n; i++) {
        if (a[i] >= x) {
            b[i] = 1;
        } else {
            b[i] = -1;
        }
    }

/*

    //试试，应该能比标程节省一重循环
    //代价是要维护curminprefs的索引
    int curMinPrefs = 0;
    int mx = 0;
    int indOfCm = 0;
    for (int i = 1; i < n; i++) {
        //因为后续不再用 b 了，所以在 b 自身的基础上直接将 b 改造为它的前缀和数组
        b[i] += b[i - 1];
        //curMinPrefs = std::min(curMinPrefs, b[i]);

        if (curMinPrefs < ) {
            
        }

        if ((b[i] - curMinPrefs > 0) && ()) {

        }
    }

*/

/* 算了，太过麻烦，恐怕不对 */

//还是采用标程的手法

    for (int i = 1; i < n; i++) {
        b[i] += b[i - 1];
    }

    int mx = b[k - 1];  // 0 ~ k-1 是第一个充分长的区间
    int mn = 0;  // 前缀和序列的首元素
    for (int i = k; i < n; i++) {
        /*
        and for prefix sum at position i 
            choose the minimum prefix sum amongst positions 0,1,...,i−k, 
                which can be done using prefix minimum in linear time.
        */
        mn = std::min(mn, b[i - k]);
        mx = std::max(mx, b[i] - mn);//mx := 区间和的最大值
    }

    return (mx > 0);
}

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    //下面开始二分（我觉得这算是二分答案吧（？））
    /*
    考虑到这是求满足条件的最大值，我们采用如下的模板：

while (l < r) {
    ll mid = l + (r - l + 1) / 2; // 注意这里的 +1
    if (check(mid)) {
        l = mid; // 尝试更大的值
    } else {
        r = mid - 1; // 尝试更小的值
    }
}

    在实现之前，我们先阐明为什么可以二分
    务必注意，这里 check 的并不是“存在充分长子数组使得median 为 x”
                             而是“存在充分长子数组使得median >= x”
    而这是具备单调性的
    确切而言，我们设
    x1 < x2
    若存在充分长子数组使得median >= x2，则必有存在充分长子数组使得median >= x1
    反之则不然
    （而且随着x的增长，这个存在性可能被破坏，一旦破坏，后面就都不存在了）
    所以，左块满足题意，右块不满足
    通过二分找到“存在充分长子数组使得median >= x”的这些x中最大的一个（x）
    答案就得到了
    */

    //据数据范围，1 ≤ ai ≤ n

    int l = 1, r = n;
    while (l < r) {
        ll mid = l + (r - l + 1) / 2; // 注意这里的 +1
        if (check(mid, n, a, k)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }

    std::cout << l << '\n';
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