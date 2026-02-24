#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s1, s2;
    std::cin >> s1 >> s2;

    int n = s1.size();

    for (int i = 0; i < n; i++)
    {
        if (s1[i] < 'a') {
            s1[i] += ('a' - 'A');
        }

        if (s2[i] < 'a') {
            s2[i] += ('a' - 'A');
        }
    }

    if (s1 < s2) {
        std::cout << "-1\n";
    } else if (s1 > s2) {
        std::cout << "1\n";
    } else {
        std::cout << "0\n";
    }
    
    
    return 0;
}


