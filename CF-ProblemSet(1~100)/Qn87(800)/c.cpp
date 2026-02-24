#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::string s;

    std::cin >> n >> s;

    std::map<char, int> mp;

    int cnt = 0;

    for (auto c : s) {
        if (mp[c] == 0) {
            mp[c] = 1;
            cnt += 2;
        } else {
            cnt++;
        }
    }

    std::cout << cnt << '\n';
    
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


