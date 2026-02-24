#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s; std::cin >> s;
    s[0] = (s[0] > 'Z') ? (s[0] - ('a' - 'A')) : s[0];

    std::cout << s << '\n';
    
    return 0;
}


//注意，Cpp确实可以直接打印字符串而无需遍历（无论是std::string还是C风格string）