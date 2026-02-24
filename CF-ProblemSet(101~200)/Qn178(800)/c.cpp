#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

//很好的思维题

void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    std::map<char, int> mp;
    for (int i = 0; i < n; i++) {
        mp[s[i]]++;
    }

    if (s[0] == s[n - 1]) {
        mp[s[0]]--;
    }

    for (auto p : mp) {
        if (p.second >= 2) {
            std::cout << "YES\n";
            return;
        }
    }

    std::cout << "NO\n";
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