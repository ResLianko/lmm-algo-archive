#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

// implementation

// Ref.

void solve() {
    std::string s;
    std::cin >> s;

    int p;
    std::cin >> p;

    std::string w(s);//复制构造函数

    std::sort(w.rbegin(), w.rend());

    int cost = 0;

    for (int i = 0; i < s.size(); i++) {
        cost += (s[i] - 'a' + 1);
    }

    std::map<char, int> del;

    for (int i = 0; i < w.size(); i++) {
        if (cost > p) {
            del[w[i]]++;
            cost -= (w[i] - 'a' + 1);
        }
    }

    for (int i = 0; i < s.size(); i++) {
        if (del[s[i]] > 0) {
            del[s[i]]--;
            continue;
        }
        std::cout << s[i];
    }

    std::cout << '\n';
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