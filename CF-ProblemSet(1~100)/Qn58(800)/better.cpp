//完全有更省时省力的写法

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    size_t p1 = s.find("1111111");
    size_t p2 = s.find("0000000");

    if ((p1 == std::string::npos) && (p2 == std::string::npos)) {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    
    solve();
    
    
    return 0;
}