#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    //int cur = 1, mx = 1, mn = 1;

    if (n == 1) {
        std::cout << 2 << '\n';
        return;
    }

    char pre = s[0];
    int cnt = 1;
    int mx = 1;

    //for (char c : s) {
    for (int i = 1; i < n; i++) {
        if (s[i] == '<') {

            //cur++;
            //mx = std::max(mx, cur);

            if (s[i] == pre) {
                cnt++;
            } else {
                mx = std::max(mx, cnt);
                cnt = 1;
                pre = '<';
            }




        } else {
            //cur--;
            //mn = std::min(mn, cur);

            if (s[i] == pre) {
                cnt++;
            } else {
                mx = std::max(mx, cnt);
                cnt = 1;
                pre = '>';
            }


        }

        if (i == (n - 1)) {
            mx = std::max(mx, cnt);
        }

        
    }

    //std::cout << (mx - mn + 1) << '\n';
    std::cout << (mx + 1) << '\n';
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