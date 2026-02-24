#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int m, n;
    std::cin >> m >> n;

    //这个特判事实上是多余的，注释掉了
    //因为此况也很自然地服从下面的判别法
    /*
    if (m == 1 && n == 1) {
        std::cout << 0 << '\n';
        return;
    }
    */

    if (m % 2 == 0 || n % 2 == 0) {
        std::cout << (n * m / 2) << '\n';
    } else {
        std::cout << ((n * m - 1) / 2) << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    solve();
    
    
    return 0;
}


