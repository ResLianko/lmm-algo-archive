#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;

    int p;

    //std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        //std::cin >> a[i];
        std::cin >> p;
        mp[p]++;
    }

    //std::sort(++a.begin(), a.end());

    int cnt1 = 0, cnt2 = 0;

    for (auto& v : mp) {
        if (v.second == 1) {
            cnt1++;
        } else if (v.second > 1) {
            cnt2++;
        }
    }

    cnt1 = ((cnt1 % 2 == 0) ? (cnt1 / 2) : ((cnt1 + 1) / 2));

    std::cout << (2 * cnt1 + cnt2) << '\n';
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