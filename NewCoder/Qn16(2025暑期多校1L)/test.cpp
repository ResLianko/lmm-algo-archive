//用一下看看

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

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
    
    T rangeSum(int l, int r) {  // 左闭右开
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

int main() {
    Fenwick<int> fw(5);
    fw.update(0, 1);
    fw.update(1, 3);
    fw.update(2, 5);
    fw.update(3, 2);
    fw.update(4, 4);
    //原数组：1 3 5 2 4

    for (int i = 0; i < 5; i++) {
        std::cout << fw.a[i] << ' ';
    }
    std::cout << '\n';
    //树状数组：1 4 5 11 4 

    //前 2 个元素的和（0 & 1）
    std::cout << fw.sum(2) << '\n';//4
    //sigma index [1, 3)
    std::cout << fw.rangeSum(1, 3) << '\n';//8

    //修改（索引 2 处增加 2（注意不是变成 2 ））
    fw.update(2, 2);
    //原数组变为：1 3 7 2 4
    std::cout << fw.rangeSum(1, 3) << '\n';//10







    return 0;
}