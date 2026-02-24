//补一道比较 modern 的蓝题

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
给定一个正整数数组（n >= 3），问是否存在一种分割，使得：
 
1.数组被（切两刀）分为三个非空连续子数组
2.三个子数组的中值的中值（即对三个中值再取中值）<= 给定的 k

其中，中值（median, med）的定义为：
    the ⌈m/2⌉-th∗ smallest element of array
注意是上取整



下面是题解的hint：

We split our array into 3 subarrays, 
take their medians, 
and the final median needs to be ≤k. 
That means that the median of 【at least 2 of】 those subarrays 
    needs to be ≤k.
【】即，要三个子数组中，两个及以上的中值<=k【】

【】【】【】
For a given array x of length m, 
what is the condition that med(x1,x2,…,xm)≤k?

There need to be at least as many elements in x that are ≤k as 
    those that are >k. 
How can we simplify this?

We can replace all elements that are ≤k with 1 
    and all elementsthat are >k with −1. 
Now the median of x is ≤k
【if and only if】the sum of elements in x is non-negative.
【】【】【】

【】【】【】
这个trick我觉得相当巧妙啊
对于一个特定的（单个）数组，其中值<=k，即
    变换后的数组元素和>=0

这一点可以分奇偶轻易证明
e.g.
12345    12【3】45 （sigma > 0 即可，而且我们看到sigma不可能=0）
1234     1【2】34  （sigma >= 0 即可）
综上，变换后的数组元素和>=0即可，这个条件可以轻易推广

这个变换是，将不超过k的元替换为1，将超过k的元替换为-1
这本质上是基于 cnt 的比较的化归

并且，这也使得我们后续能使用前缀和的武器
【】【】【】

Now that we replaced the elements of a, 
the question is if it is possible to split it into 3 subarrays, 
of which at least 2 have a non-negative sum. 
There are 3 cases:
    The first and second subarrays have non-negative sums.
    The second and third subarrays have non-negative sums.
    The first and third subarrays have non-negative sums.
    （注意，三者都>=0的情形已经包含在上面三种情形中了）

Use prefix/suffix sums and maximums/ minimums 
    to help you compute the answer in linear time.
*/

/*
下面是题解正文：
Read the hints.

Cases 1 and 2 from hint 5 are symmetric, 
so we will only explain how to do case 1. 

Compute the prefix sum of the array, 
let it be array p. 

The subarray [l, r] has non-negative sum if p{l−1}≤pr. 
For each index 2≤i<n compute value msp (max suffix prefix), 
such that mspi=max(pi,p{i+1},…,p{n−1}). 
Then iterate over index 1≤i≤n−2 
    that will be the end of the first subarray. 
If pi≥0 and msp{i+1}≥p{i}, 
then it will be possible to split the array 
such that the medians of the first and second subarrays are ≤k.

Case 3 is even easier. 
Find positions x and y such that 
    [ 1 , x ] is the shortest prefix with median ≤k 
    and [ y, n ] is the shortest suffix with median ≤k. 
    
    Then the split into three subarrays such that 
        the first and third have median ≤k is possible 
            if and only if [ x+1 , y−1 ] is a valid subarray, 
            in other words, if x+2≤y.

As both cases can be checked with a few array passes, 
the time and memory complexities are O(n) per testcase.
*/

/*
【】【】【】
如果我们对变换后的数组的前缀和数组实施暴力遍历
那么复杂度大概在O(n^2)
而题解指出了线性复杂度的解法

下面，我们只须读懂这个解法

首先，对于情形1，即：
    第一子块有非负和，且第二子块有非负和
我们不妨考虑 i 为第一子块的末索引
于是，只须 pi >= 0 ，第一子块就非负
我们再来看第二子块
考虑msp（最大后缀前缀和），如果对于第一子块的末索引 i ，
msp{i} >= p{i}，则yes
因为，最大的后续p>=pi，就等价于存在后续p>=pi（这一点我们在高中相当熟悉）
提前记录每个i对应的最大后续前缀和，无疑为我们省去了判断解存在性的遍历
（注意，记录每个i对应的最大后续前缀和是容易的
只须反向遍历一次，维护最大即可）

然后来看情形3：
    两端子块有非负和
这个情形更简单，只须找到正向找到
    中值<=k的最短前缀[1, x]
    换言之，第一个合法左子块
再反向找到第一个合法右子块[y, n]
最后验证[x+1, y - 1]是不是有效的广义区间，即
    x+1<=y-1
即
    x+2<=y
【】【】【】
*/

const int maxn = 2e5 + 5;
//int n, k, arr[maxn], suf[maxn], minsuf[maxn];
int n, k, arr[maxn], p[maxn], maxFollowPref[maxn];

//bool check_prefix_and_middle() {
    //suf[n] = minsuf[n] = arr[n];
    //for (int i = n - 1; i >= 1; i--) {
    //    suf[i] = suf[i + 1] + arr[i];【后缀和】
    //    minsuf[i] = std::min(minsuf[i - 1], suf[i]);
    //}

    /*
        注意，标程没有完全按题解来实现
        但原理大致相同

    */
    //int s = 0;
    //for (int i = 1; i <= n - 2; i++) {
        //s += arr[i];
        //if (s < 0) {
        //    continue;
        //}
        //(s < 0) is impossible
        //even useless: s

    //    if (suf[i + 1] >= minsuf[i + 2]) {
    //        return true;
    //    }
//    }

//    return false;
//}

//好乱，自己实现算了
bool check() {
    p[0] = 0;
    for (int i = 1; i <= n; i++) {
        p[i] = p[i - 1] + arr[i];
    }
    int mx = p[n - 1];//最后一个不能计入
    for (int i = n - 1; i >= 2; i--) {
        mx = std::max(mx, p[i]);
        maxFollowPref[i - 1] = mx;//ind: 1~n-1（第n-1个不使用）
    }

    for (int i = 1; i <= n - 2; i++) {
        if ((p[i] >= 0) && (maxFollowPref[i] >= p[i])) {
            return true;
        }
    }

    return false;
}


void solve() {
    std::cin >> n >> k;

    for (int i = 1; i <= n; i++) {
        std::cin >> arr[i];
    }
    for (int i = 1; i <= n; i++) {
        if (arr[i] <= k) {
            arr[i] = 1;
        } else {
            arr[i] = -1;
        }
    }

    //case 3
    int a = n + 1, b = -1;

    int s = 0;
    for (int i = 1; i <= n; i++) {
        s += arr[i];
        if (s >= 0) {
            a = i;
            break;
        }
    }
    s = 0;
    for (int i = n; i >= 1; i--) {
        s += arr[i];
        if (s >= 0) {
            b = i;
            break;
        }
    }

    //注意，s>=0始终未出现的情形已经包括在 a + 1 > b 中了
    if (a + 2 <= b) {
        std::cout << "YES\n";
        return;
    }

    //other cases
    if (check()) {
        std::cout << "YES\n";
        return;
    }

    //for (int i = 1; i <= n - i; i++) {
    //    std::swap(arr[i], arr[n - i + 1]);
    //}

    std::reverse(arr + 1, arr + n + 1);

    if (check()) {
        std::cout << "YES\n";
        return;
    }

    //反转一下数组就能以处理c2的流程处理c3，所以这里标程选择封装成函数

    std::cout << "NO\n";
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