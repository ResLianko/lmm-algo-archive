#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::map<int, int> mp;
    
    while (n--) {
        int p, q;
        std::cin >> p >> q;

        mp[p] = q;
    }

    auto prev = mp.begin();
    for (auto it = std::next(mp.begin()); it != mp.end(); it++) {
        if (it->second < it->first) {
            std::cout << "Happy Alex\n";
            return;
        }
    }

    std::cout << "Poor Alex\n";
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