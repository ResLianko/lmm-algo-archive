#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

//数据小，直接模拟即可，要用到字符串加和的语法
//这里 + 运算符重载，将字符拼接到 std::string 上

void solve() {
    int n, m;
    std::cin >> n;

    std::string a, b, c;

    std::cin >> a;
    std::cin >> m;
    std::cin >> b;
    std::cin >> c;

    for (int i = 0; i < c.size(); i++) {
        if (c[i] == 'V') {
            a = b[i] + a;
        } else if (c[i] == 'D') {
            a = a + b[i];
        }
    }

    std::cout << a << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}