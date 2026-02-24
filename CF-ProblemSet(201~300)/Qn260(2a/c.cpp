#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    bool have0 = false;

    std::map<int, int> mp;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        mp[a[i]] = 1;
        if (a[i] == 0) {
            have0 = true;
        }
    }

    if (!have0) {
        std::cout << 0 << '\n';
        return;
    }

    //std::sort(++a.begin(), a.end());

    for (int i = 0; i <= 100; i++) {
        if (mp[i] == 0) {
            std::cout << i << '\n';
            return;
        }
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