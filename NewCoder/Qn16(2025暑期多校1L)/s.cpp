// 2025summer_NK_multi_1_L: FT (BIT) & bs

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
在补这道题之前，先引入所谓【树状数组】
树状数组，即所谓的【二叉索引树（Binary Index Tree, BIT）】，也称【芬威克树（Fenwick Tree, FT）】

树状数组的引入，使得我们能
    高效而动态地维护前缀和
    其支持
        单点修改（更新）
    以及
        区间查询
    并且，无论修改还是查询，其都有着 O(log n) 的时间复杂度

一言以蔽之，就是带修维护前缀和并可查询

对于数组，求得前缀和是容易的，修改与查询也是容易的
但在多次修改的情形下，暴力模拟几乎一定会 TLE
因此需要求诸数据结构的力量
而树状数组就是一种能高效实现上述功能的数据结构

前缀和的贡献在于将区间和的查询从O(n)优化到O(1)
而一旦带修，一个点的变化将引起后续前缀和数组的元素的变化，复杂度就又退化回了O(n)

而树状数组，就基于这样的想法：
    如果用一个数组（的每一个元素）来维护若干小区间（的和），
    则修改操作只须修改这（其中的若干）个区间，而查询操作只须合并其中一些小区间
    这就有可能使得修改与查询的效率达成某种平衡，实现所谓的高效

下面，就要考虑，这若干个小区间如何划分
依照一定的划分（严谨一点，应该叫分配），C 可以退化为原数组或者前缀和，这显然不是我们想要的

事实上，树状数组采取的分配是与所谓 lowbit 相关的

暂时抛开底层原理和数学证明不谈，我们来看一套 Fenwick 的板子（来自 jiangly）

template <typename T>
struct Fenwick {
    int n;
    std::vector<T> a;
    
    Fenwick(int n_ = 0) {
        init(n_);
    }
    
    void init(int n_) {
        n = n_;
        a.assign(n, T{});
    }
    
    void add(int x, const T &v) {
        for (int i = x + 1; i <= n; i += i & -i) {
            a[i - 1] = a[i - 1] + v;
        }
    }
    
    T sum(int x) {
        T ans{};
        for (int i = x; i > 0; i -= i & -i) {
            ans = ans + a[i - 1];
        }
        return ans;
    }
    
    T rangeSum(int l, int r) {
        return sum(r) - sum(l);
    }
    
    int select(const T &k) {
        int x = 0;
        T cur{};
        for (int i = 1 << std::__lg(n); i; i /= 2) {
            if (x + i <= n && cur + a[x + i - 1] <= k) {
                x += i;
                cur = cur + a[x - 1];
            }
        }
        return x;
    }
};

稍作修改后，写在代码区域
*/

template <typename T>
struct Fenwick {
    int n;
    std::vector<T> a;
    
    Fenwick(int n_ = 0) {
        init(n_);
    }
    
    void init(int n_) {  // 重置数组大小并初始化
        n = n_;
        a.assign(n, T{});  // 初始化为 T 类型的默认值（如int为0）
    }

    int lowbit(int i) {
        return (i) & (-i);
    }
    
    void update(int x, const T &v) {
        for (int i = x + 1; i <= n; i += lowbit(i)) {
            a[i - 1] = a[i - 1] + v;
        }
    }
    
    T sum(int x) {
        T ans{};
        for (int i = x; i > 0; i -= lowbit(i)) {
            ans = ans + a[i - 1];
        }
        return ans;
    }
    
    T rangeSum(int l, int r) {
        return sum(r) - sum(l);
    }
    
    int select(const T &k) {
        int x = 0;
        T cur{};
        for (int i = 1 << std::__lg(n); i; i /= 2) {
            if (x + i <= n && cur + a[x + i - 1] <= k) {
                x += i;
                cur = cur + a[x - 1];
            }
        }
        return x;
    }
};

void solve() {
    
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