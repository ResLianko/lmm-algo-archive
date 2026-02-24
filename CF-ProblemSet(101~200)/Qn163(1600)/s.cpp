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

    std::set<int> s;

    int ans = 0;

    for (int i = n; i >= 1; i--) {
        if (a[i] == b[i]) {
            //std::cout << i << '\n';
            //return;
            ans = std::max(ans, i);
        }

        auto it1 = s.find(a[i]);
        auto it2 = s.find(b[i]);

        //if ((it1 != s.end()) || (it2 != s.end())) {
        //    std::cout << i << '\n';
        //    return;
        //}

        if (it1 != s.end()) {
            /*
            if (a[i] == b[i + 1]) {
                //s.insert(a[i]);
                //continue;
            } else {
                std::cout << i << '\n';
                return;
            }
            */

            if (a[i] != b[i + 1]) {
                //std::cout << i << '\n';
                //return;
                ans = std::max(ans, i);
            }
        }

        if (it2 != s.end()) {
            /*
            if (b[i] == a[i + 1]) {
                //s.insert(b[i]);
                //continue;
            } else {
                std::cout << i << '\n';
                return;
            }
            */

            if (b[i] != a[i + 1]) {
                //std::cout << i << '\n';
                //return;
                ans = std::max(ans, i);
            }
        }

        s.insert(a[i]);
        s.insert(b[i]);
    }

    if (n >= 3) {
        for (int i = n; i >= 3; i--) {
            if ((a[i] == a[i - 2]) && (a[i] == b[i - 1])) {
                ans = std::max(ans, i - 2);
            }

            if ((b[i] == b[i - 2]) && (b[i] == a[i - 1])) {
                ans = std::max(ans, i - 2);
            }
        }
    }

    std::cout << ans << "\n";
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