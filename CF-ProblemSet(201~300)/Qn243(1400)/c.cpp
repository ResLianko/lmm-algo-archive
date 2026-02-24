#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<std::vector<int>> vs(n + 1);

    std::vector<int> all;// 0-based

    int s = 0;

    for (int q = 1; q <= n; q++) {
        int k;
        std::cin >> k;

        std::vector<int> a(k + 1);
        for (int i = 1; i <= k; i++) {
            std::cin >> a[i];
            all.push_back(a[i]);
        }

        vs[q] = a;
    }

    int m = all.size();

    std::sort(all.begin(), all.end());

    std::map<int, int> mp;

    for (int i = 0; i < m; i++) {
        mp[all[i]] = i;
    }

    for (int q = 1; q <= n; q++) {
        int k = vs[q].size() - 1;
        for (int i = 1; i < k; i++) {
            if ((mp[vs[q][i]] + 1) != mp[vs[q][i + 1]]) {
                s++;
                //dbg
                //std::cout << "!!!" << vs[q][i] << "!!!\n";
            }
        }
    }

    int c = n + s - 1;

    std::cout << s << ' ' << c << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}