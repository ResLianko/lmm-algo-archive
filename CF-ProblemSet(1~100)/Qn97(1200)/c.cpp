//看上去是要求不考虑 0 的 MEX

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::set<int> nums;
    for (int i = 0; i < n; i++)
    {
        int tp;
        std::cin >> tp;
        nums.insert(tp);
    }

    int ans = 1;
    while (nums.find(ans) != nums.end()) {
        ans++;
    }

    std::cout << ans << '\n';
    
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


