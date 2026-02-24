#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    char flag = s[0];
    int curCnt = 1;
    int theMax = -1;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == flag) {
            curCnt++;
            theMax = std::max(theMax, curCnt);
        } else {
            theMax = std::max(theMax, curCnt);
            curCnt = 1;
            flag = s[i];
        }
    }

    if (theMax >= 7) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
    
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    solve();
    
    
    return 0;
}