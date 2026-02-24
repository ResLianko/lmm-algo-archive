#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int types = 1;
    char flag = s[0];
    
    for (int i = 1; i < n; i++) {
        if (s[i] != flag) {
            types++;
            flag = s[i];
        }
    }

    std::cout << (n - types) << '\n';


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


