#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    int a = s[0] - '0' + s[1] - '0' + s[2] - '0';
    int b = s[3] - '0' + s[4] - '0' + s[5] - '0';

    if (a == b) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}