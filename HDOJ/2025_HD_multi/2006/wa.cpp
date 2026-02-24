//TLE/WA
/*
    直接 set 模拟是tle的
    未注释的方法是wa的，完全错误，而且似乎不可调整
    正解见ac.cpp
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1), b(n + 1);
    
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        std::cin >> b[i];
    }

    if (n == 1) {
        std::cout << "0\n";
        return;
    }

    std::vector<int> share(n + 1);

    std::vector<int> firstApp(n + 1, 0), secondApp(n + 1, 0);

    std::set<int> s;
    
    share[0] = 0;
    for (int i = 1; i <= n; i++) {
        share[i] += share[i - 1];
        auto p = s.insert(a[i]);
        auto q = s.insert(b[i]);
        if (p.second == false) {
            share[i]++;
        }
        if (q.second == false) {
            share[i]++;
        }
    }

    //std::cout << "test===\n";

    //for (int i = 1; i <= n; i++) {
    //    std::cout << share[i];
    //}

    //std::cout << "test===\n";


    for (int i = 1; i <= n; i++) {
        if (firstApp[a[i]] == 0) {
            firstApp[a[i]] = i;
        } else {
            secondApp[a[i]] = i;
        }
        if (firstApp[b[i]] == 0) {
            firstApp[b[i]] = i;
        } else {
            secondApp[b[i]] = i;
        }
    }

    //std::cout << "test===\n";

    //for (int i = 1; i <= n; i++) {
    //    std::cout << firstApp[i];
    //}

    //std::cout << "test===\n";

    for (int i = 1; i <= n; i++) {
        std::cout << (firstApp[i] - 1 + secondApp[i] - 1 - (share[secondApp[i] - 1] - share[firstApp[i] - 1]));
        if (i == n) {
            std::cout << '\n';
        } else {
            std::cout << ' ';
        }
    }

    //std::set<int> m;
    //for (int i = 1; i <= n; i++) {
    //    auto k = m.insert();
    //}

/*
    for (int i = 1; i <= n; i++) {
        std::set<int> s;
        for (int j = 1; j <= n; j++) {
            if (a[j] != i) {
                s.insert(a[j]);
            } else {
                break;
            }
        }
        for (int j = 1; j <= n; j++) {
            if (b[j] != i) {
                s.insert(b[j]);
            } else {
                break;
            }
        }

        std::cout << s.size();
        if (i == n) {
            std::cout << '\n';
        } else {
            std::cout << ' ';
        }
    }
*/

}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}


