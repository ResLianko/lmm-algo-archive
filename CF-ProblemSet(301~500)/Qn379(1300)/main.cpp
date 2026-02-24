#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    //std::set<std::string> s;
    std::map<std::string, int> mp;

    while (n--) {
        std::string str;
        std::cin >> str;

        // if (s.find(str) == s.end()) {
        //     s.insert(str);
        //     std::cout << "OK\n";
        // } else {

        // }

        if (mp[str] == 0) {
            std::cout << "OK\n";
            mp[str]++;
        } else {
            mp[str]++;
            std::cout << str << mp[str] - 1 << '\n';
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    //std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}