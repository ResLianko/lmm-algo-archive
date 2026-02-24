//赛时的写法几乎 n^2 ，tle了

//为了实现一个更快的sol，考虑保存若干个三元组，并依其中一元的大小对这些三元组排序

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

struct Tri {
    int l;
    int r;
    int re;
};

bool compareByRe(const Tri& t1, const Tri& t2) {// & 是引用，而不创建副本，这样更快一些
    return (t1.re < t2.re);//升序
}

void solve() {
    int n, k;
    std::cin >> n >> k;

    std::vector<Tri> p(n);

    for (int i = 0; i < n; i++) {
        int a, b, c;
        std::cin >> a >> b >> c;
        p[i].l = a;
        p[i].r = b;
        p[i].re = c;
    }

    std::sort(p.begin(), p.end(), compareByRe);

    for (int i = 0; i < n; i++) {
        if ((k >= p[i].l) && (k <= p[i].r) && (p[i].re > k)) {
                k = p[i].re;
            }
    }

    std::cout << k << '\n';
}

//这样就实现了 O(nlogn) 的解法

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