#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    char a[10] = {'c', 'o', 'd', 'e', 'f', 'o', 'r', 'c', 'e', 's'};
    std::string s;
    std::cin >> s;
    int cnt = 0;
    for (int i = 0; i < 10; i++)
    {
        if (s[i] != a[i]) {
            cnt++;
        }
    }
    std::cout << cnt << '\n';
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//字符串常量数组的简单应用，印象很深刻，刘汝佳紫书专门讲过一段这个技巧
