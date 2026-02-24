#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;
    
    std::string s;
    std::cin >> s;
    
    std::vector<int> A(26, 0);
    std::vector<int> a(26, 0);
    
    for (int i = 0; i < n; i++) {
        if (s[i] >= 'a') {
            a[s[i] - 'a']++;
        } else {
            A[s[i] - 'A']++;
        }
    }
    
    for (int i = 0; i < 26; i++) {
        if ((a[i] == 0 && A[i] != 0) || (a[i] != 0 && A[i] == 0)) {
            std::cout << "NO\n";
            return;
        }
    }
    
    std::cout << "YES\n";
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

//AC

//有点像字符（串）常量数组那个味道
//但是这里用不到，省掉了

//最开始循环上限26写错成n了，WA了一发