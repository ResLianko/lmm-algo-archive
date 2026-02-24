#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
*1600
置字符串 s ，考虑两类询问：
    1. 单点修改字符
    2. 查询特定区间（子串）中的不同字符种数

考虑开 26 个树状数组维护
*/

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

void solve() {
    std::string s;
    std::cin >> s;
    s = ' ' + s;

    int n = s.size() - 1;

    Fenwick B[26];
    for (int i = 0; i < 26; i++) {
        B[i].init(n);
    }

    for (int i = 1; i <= n; i++) {
        int c = s[i] - 'a';
        B[c].add(i, 1);
    }

    int q;
    std::cin >> q;

    while (q--) {
        int op;
        std::cin >> op;

        if (op == 1) {
            int pos;
            char ch;
            std::cin >> pos >> ch;
            if (s[pos] == ch) {
                continue;
            }
            B[(s[pos] - 'a')].add(pos, -1);
            B[(ch - 'a')].add(pos, 1);
            s[pos] = ch;
        } else if (op == 2) {
            int l, r;
            std::cin >> l >> r;

            int ans = 0;
            for (int i = 0; i < 26; i++) {
                if (B[i].rangeSum(l, r) > 0) {
                    ans++;
                }
            }
            std::cout << ans << '\n';
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}