#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//Fenwick Tree 树状数组 板子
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
    
    void add(int idx, int v) {  // idx >= 1 !!!
        for (int i = idx; i <= n; i += lowbit(i)) {
            a[i] += v;
        }
    }
    
    int preSum(int x) {
        int s = 0;
        for (int i = x; i > 0; i -= lowbit(i)) {
            s += a[i];
        }
        return s;
    }
    
    int rangeSum(int l, int r) {
        return preSum(r) - preSum(l - 1);
    }
};


int n;
Fenwick fw;

void solve() {
    int f;
    std::cin >> f;

    if (f == 1) {
        int x, k;
        std::cin >> x >> k;
        fw.add(x, k);
    } else if (f == 2) {
        int x, y;
        std::cin >> x >> y;
        int ans = fw.rangeSum(x, y);
        std::cout << ans << '\n';
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n;

    //=====ATTENTION=====
    fw.init(n);

    int m = 1;
    std::cin >> m;

    for (int i = 1; i <= n; i++) {
        int x;
        std::cin >> x;
        fw.add(i, x);
    }

    while (m--) {
        solve();
    }
    
    return 0;
}