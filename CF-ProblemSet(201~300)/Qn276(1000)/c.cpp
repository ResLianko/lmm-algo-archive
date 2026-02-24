#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// 参考题解的实现：

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a;

    for (int i = 0; i < n; i++) {
        int x;
        std::cin >> x;

        if (i == 0 || x != a.back()) {
            a.push_back(x);
        }
    }

    /*
    这个实现其实很有意思，而且也比较典，
    先作某种压缩（这里就是连续去重），
    然后扫描处理
    */

    int n_v = 0;

    for (int i = 0; i < a.size(); i++) {
        if ((i == 0 || a[i - 1] > a[i]) && (i == a.size() - 1 || a[i] < a[i + 1])) {
            n_v++;
        }
    }

    if (n_v == 1) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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