#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s1, s2;
    std::getline(std::cin, s1);
    // 以下均不能写
    // std::cin.ignore();
    // std::cin.get();
    std::getline(std::cin, s2);

    std::map<char, int> mp1, mp2;
    for (auto c : s1) {
        if (c != ' ') {
            mp1[c]++;
        }
    }
    for (auto c : s2) {
        if (c != ' ') {
            mp2[c]++;
        }
    }
    for (auto p : mp2) {
        if (mp1[p.first] < p.second) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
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