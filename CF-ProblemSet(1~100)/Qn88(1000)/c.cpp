#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::map<std::string, int> mp;

    while (n--) {
        std::string s;
        std::cin >> s;

        mp[s]++;
    }

    int tpMax = -1;
    for (auto p : mp) {
        tpMax = std::max(tpMax, p.second);
    }

    for (auto p : mp) {
        if (p.second == tpMax) {
            std::cout << p.first << '\n';
        }
    }
    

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


