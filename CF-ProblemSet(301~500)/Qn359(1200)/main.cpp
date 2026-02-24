#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n, a;
    std::cin >> n >> a;

    std::vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> v[i];
    }

    std::sort(++v.begin(), v.end());

    int lft = 0, rt = 0;
    for (int i = 1; i <= n; i++) {
        if (v[i] < a) {
           lft++; 
        } else if (v[i] > a) {
            rt++;
        }
    }

    if (lft >= rt) {
        std::cout << a - 1 << '\n';
    } else {
        std::cout << a + 1 << '\n';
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