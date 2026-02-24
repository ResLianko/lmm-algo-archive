//清晰起见，我们将这个板子置为一基的，左闭右闭的
//（而不是零基的，左闭右开的）
//同时，我们不采用模板（T）写法

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

struct Fenwick {
    int n;
    std::vector<int> a;
    
    Fenwick(int n_ = 0) {
        init(n_);
    }
    
    void init(int n_) {
        n = n_;
        a.assign(n + 1, 0);
    }

    int lowbit(int i) {
        return (i) & (-i);
    }
    
    void add(int x, int v) {
        for (int i = x; i <= n; i += lowbit(i)) {
            a[i] += v;
        }
    }
    
    int sum(int x) {
        int s = 0;
        for (int i = x; i > 0; i -= lowbit(i)) {
            s += a[i];
        }
        return s;
    }
    
    int rangeSum(int l, int r) {
        return sum(r) - sum(l - 1);
    }
};

//test

int main() {
    Fenwick fw(5);
    fw.add(1, 1);
    fw.add(2, 3);
    fw.add(3, 5);
    fw.add(4, 2);
    fw.add(5, 4);
    //原数组：1 3 5 2 4

    for (int i = 1; i <= 5; i++) {
        std::cout << fw.a[i] << ' ';
    }
    std::cout << '\n';
    //树状数组：1 4 5 11 4 

    //前 2 个元素的和（1 & 2）
    std::cout << fw.sum(2) << '\n';//4
    //sigma index [1, 3]
    std::cout << fw.rangeSum(1, 3) << '\n';//9

    //修改（索引 2 处增加 3（注意不是变成 3 ））
    fw.add(2, 3);
    //原数组变为：1 6 5 2 4
    std::cout << fw.rangeSum(2, 3) << '\n';//11

    return 0;
}

    /*
    这是零基的，不要用。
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
    */