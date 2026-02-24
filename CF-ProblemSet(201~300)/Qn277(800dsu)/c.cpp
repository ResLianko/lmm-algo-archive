#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    //std::vector<int> a(n);
    std::string s;
    std::cin >> s;

    int n = s.size();

    //a[0] = 1;

    int cntN = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'N') {
            cntN++;
        }
    }

    if (cntN == 1) {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n";
    }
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