//多半是要T了

//还真是

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;


/*
void solve() {
    ll n, k;
    std::cin >> n >> k;

    ll cnt = 0;
    ll p = 1;
    while (cnt != k) {
        if (p % n != 0) {
            cnt++;
        }

        p++;
    }

    p--;

    std::cout << p << '\n';
}
*/

/*
sol.
Suppose the answer is just k-th positive integer 
    which we should "shift right" by some number. 
Each multiplier(倍数) of n shifts our answer by 1. 
The number of such multipliers is need = ⌊ k−1 / n−1 ⌋ , 
where ⌊x/y⌋ is x divided by y rounded down. 
So the final answer is k+need 
(k-th positive integer 
    with the required number of skipped integers multipliers of n).

You can also use a binary search to solve this problem :)

标程：
#include <bits/stdc++.h>

using namespace std;

int main() {
	int t;
	cin >> t;
	while (t--) {
		int n, k;
		cin >> n >> k;
		int need = (k - 1) / (n - 1);
		cout << k + need << endl;
	}
}



FROM Comments:

In problem C, how need=(k-1)/(n-1) ?

This can be explained more easily if you understand that 
    before each multiplier（倍数） of n
there are n−1 integers not divisible by n, 
so we need to "skip" some number of such blocks. 
⌊ k / n−1 ⌋ doesn't match because 
    when k is divisible by n−1
    then we don't need to count the last block.

【】【】【】
我们看到，正整数的分布如下
1 2 3 ... n ... 2n ... 3n ... 4n ...
紧贴于【 n 的倍数】之前，有且仅有 (n - 1) 个数，它们都不被 n 整除

至此，我们并没真正看到 ⌊ k−1 / n−1 ⌋ 的正确性

容易看到，引起shift的不止n以内的非倍数（否则我们只须考虑 n - ⌊k / n⌋ ）
还有shift过程中遇到的非倍数，这就使得这个问题抽象而棘手

不过好在，我们能建立性质更好的图景

注意，
    cout << k + need << endl;
这里，我们不再考虑shift的事，
而是将所有的倍数（【或许】 < 第 k 个非倍数）都写在最前面
就有
n; 2n; 3n; ... mn; (1~n-1); (n-1 个数); (n-1个数); ... ; [结束]
这样的好处在于，我们将正整数列（【或许【2】】到第k个非倍数为止）划分为了两部分：
最前面的若干个n的倍数，
以及后面跟着的若干个长度均为 (n - 1) 的 非倍数块（blocks）

最后一个block可能是残缺的【1】

这样一来，
如果 k % (n - 1) == 0 ，
    那么答案无疑是 k + (k / (n - 1)) - 1
反之，k % (n - 1) != 0 ，
    答案就是 abs(k / (n - 1)) + k

来看看正确与否【*】
【】【】【】

【1】
我们默认
n; 2n; 3n; ... mn; (2~n-1); (n-1 个数); (n-1个数); ... ; [结束]
包括倍数和它前面的n-1个非倍数
不残缺，指的是第k个非倍数恰好抵达某个倍数之前
残缺，则反之
*/

/* 【2】这里定义模糊一点 */



//【*】

void solve() {
    ll n, k, ans;
    std::cin >> n >> k;

    if (k % (n - 1) == 0) {
        ans = k + (k / (n - 1)) - 1;
    } else {
        ans = std::abs(k / (n - 1)) + k;
    }

    std::cout << ans << '\n';
}

//看来是对的

/*
下面来验证其与标答的等价性
首先，当 k % (n - 1) == 0 时，
    floor[k-1 / n-1] == (k / n-1) - 1
反之，
    floor[k-1 / n-1] == floor[k / (n - 1)]
不难证明等价
*/



/*
另解：
binary search（改自评论区）: 
*/



/*
void solve() {
    ll n, k, ans;
    std::cin >> n >> k;

    if (k < n) {
        std::cout << k << '\n';
        return;
    }

    ll low = 0LL, high = (ll) 1e10;

    while (low <= high) {
        ll mid = (low + high) / 2;
        ll how = (n - 1) * mid;

        if (k <= how) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    ll rem = k - (n - 1) * high;
    ans = high * n + rem;

    std::cout << ans << '\n';
}
*/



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


