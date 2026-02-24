#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    std::string s, t;
    std::cin >> s >> t;

    std::map<char, int> exist;

    std::reverse(s.begin(), s.end());
    std::reverse(t.begin(), t.end());

    for (char c : t) {
        exist[c]++;
    }

    int sz = s.size();

    int idx = 0;

    int szt = t.size();

    //std::vector<int> ck(szt, 0);

    for (int i = 0; i < sz; i++) {
        if (exist[s[i]] == 0) {
            continue;
        }
        if (s[i] == t[idx]) {
            if (idx == szt - 1) {
                std::cout << "YES\n";
                return;
            }
            idx++;
            exist[s[i]]--;
        } else {
            std::cout << "NO\n";
            return;
        }
    }

    if (idx < szt - 1) {
        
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