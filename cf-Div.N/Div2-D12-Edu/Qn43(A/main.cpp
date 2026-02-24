#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int cntN = 0, cntF = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'N') {
            cntN++;
        } else if (s[i] == 'F') {
            cntF++;
        } else {
            std::cout << s[i];
        }
    }

    while (cntF--) {
        std::cout << 'F';
    }
    while (cntN--) {
        std::cout << 'N';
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

//也可以sort再reverse
//或者：
/*

std::stable_sort(s.begin(), s.end(), std::greater<char>());

*/