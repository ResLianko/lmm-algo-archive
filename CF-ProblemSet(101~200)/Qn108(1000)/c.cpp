#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    std::string s;
    std::cin >> s;

    std::set<char> vowels = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U', 'y', 'Y'};

    for (auto c : s) {
        if (vowels.find(c) == vowels.end()) {
            std::cout << '.';
            char a = c;
            if (a < 'a') {
                a += ('a' - 'A');
            }
            std::cout << a;
        }
    }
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