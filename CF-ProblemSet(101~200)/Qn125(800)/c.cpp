#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int l = 0, r = n - 1;
    
    int ans = n;

    while (ans > 0) {
        if ((s[l] == '0' && s[r] == '1') || (s[l] == '1' && s[r] == '0')) {
            ans -= 2;
            l++;
            r--;
        } else {
            break;
        }
    }

    std::cout << ans << '\n';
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