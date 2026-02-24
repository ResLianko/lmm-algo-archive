#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    //int n;
    //std::cin >> n;
/*
    std::vector<int>

    while (n != 0) {

    }
*/
    std::string s;
    std::cin >> s;
    int m = s.size();

    int cnt = 0;
    for (int i = 0; i < m; i++) {
        if (s[i] != '0') {
            cnt++;
        }
    }

    std::cout << cnt << '\n';

    if (s == "10000") {
        std::cout << 10000 << '\n';
        return;
    }

    for (int i = 0; i < m; i++) {
        int ind = m - 1 - i;
        if (s[ind] != '0') {
            std::cout << s[ind];
            for (int j = 1; j <= i; j++) {
                std::cout << '0';
            }
            std::cout << ' ';
        }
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

// summands 是 加数 的意思