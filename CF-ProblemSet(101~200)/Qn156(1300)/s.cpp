#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
sort a, sort b, then iterate 1~n, swap(a/b) if a > b
这个解法的合法性由不等式的传递性证明

另外，关于implementation：
    要求先输出操作步数（无法预知），后输出操作信息
    所以，边操作边打印操作信息，并 cnt 计数不是好的选择

    考虑使用 pair 的向量，如下
*/

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
    }

    std::vector<std::pair<int, int>> ans;

    //bubble
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (a[j] > a[j + 1]) {
                std::swap(a[j], a[j + 1]);
                ans.push_back({1, (j + 1)});//注意，这里是零基索引化一基索引
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (b[j] > b[j + 1]) {
                std::swap(b[j], b[j + 1]);
                ans.push_back({2, (j + 1)});//注意，这里是零基索引化一基索引
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (a[i] > b[i]) {
            std::swap(a[i], b[i]);
            ans.push_back({3, (i + 1)});
        }
    }

    std::cout << ans.size() << '\n';

    for (auto p : ans) {
        std::cout << p.first << ' ' << p.second << '\n';
    }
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