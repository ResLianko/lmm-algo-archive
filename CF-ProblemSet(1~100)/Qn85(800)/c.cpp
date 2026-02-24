#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

std::string s[2] = {"I hate ", "I love "};

void solve() {
    int n;
    std::cin >> n;

    int p = 0;
    while (n--) {
        std::cout << s[p];

        if (n != 0) {
            std::cout << "that ";
        }
        
        p = 1 - p;
    }

    std::cout << "it\n";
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


