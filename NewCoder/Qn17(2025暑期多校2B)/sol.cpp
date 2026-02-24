#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
题意：

给定 n 长正整数组 a ，从中剔除两数，并添加它们的异或
这样的操作只执行单次（或者，严谨地：只执行一次）

判定该特定数组的价值 Sigma 2^{a_i} 是否一定【不减】



Solution.

记删去的两元素为 a / b ，它们的异或 c = a ⊕ b
那么，数组价值不减，当且仅当
    2^c >= 2^a + 2^b   （这里约定：^是幂算子，⊕是异或算子）
而这，当且仅当
    c > max(a, b)

Proof.
    这一点由简单的讨论就能自然地证明
    当 c <= a 或 c <= b ，显然不成立
    所以 c > max(a, b)
    而一旦 c > max(a, b) ，c 至少是 max + 1
    此时：
    2^c >= 2^(max + 1) = 2 * 2^max >= 2^a + 2^b（a == b 时取等）
    至此，充要性证毕
                                                         Q.E.D.

下面，我们判定，是否对 a 中的任意二元组（严谨地，异索引二元组），有
    c > max(a, b) 
    
    也即，希望 max(a, b) >= c 不成立

这个条件，也即是在说：
    判定：两数异或，结果相较于二元组中较大者削减

【】【】【】
注意到，如果x,y对应的最高位相同，则其异或后，最高位变为0，
上述不等式一定成立
而总共只有60个不同的二进制位，因此，一旦数组长度达到61，
则必有两个数最高位相同，可以直接判断；
否则，直接暴力枚举每一对元素是否满足要求即可。
时间复杂度为O(nlogM) 
【】【】【】

ai <= 10e8
如果60这个上界不易推断，我想，也不妨选择一个更松的上界，比如64
于是 n >= 65 时直接判 NO

下面开始实现
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<ll> nums(n);
    for (auto &x : nums) {
        std::cin >> x;
    }

    if (n >= 65) {
        std::cout << "NO\n";
        return;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if ((nums[i] ^ nums[j]) <= (std::max(nums[i], nums[j]))) {
                std::cout << "NO\n";
                return;
            }
        }
    }

    std::cout << "YES\n";
}

//相较于标程的完全暴力，这则代码应该会快一些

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