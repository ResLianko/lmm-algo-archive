#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;

    int n = s.size();
    std::vector<int> a;

    for (int i = 0; i < n; i++)
    {
        if (s[i] != '+') {
            a.push_back((int)(s[i] - '0'));
        }
    }
    
    std::sort(a.begin(), a.end());
    int m = a.size();

    for (int i = 0; i < m; i++)
    {
        std::cout << a[i];
        if (i != (m - 1)) {
            std::cout << '+';
        } else {
            std::cout << '\n';
        }
    }
    
    
    return 0;
}


