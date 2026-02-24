#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    //读 a+b 能这样写么，能的话就不用字符串了
    int a, b;
    std::cin >> a >> b;
    std::cout << (a + b) << '\n';
    //本地环境和cf测试都表明可以，不过求稳的话还是读取解析字符串吧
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


