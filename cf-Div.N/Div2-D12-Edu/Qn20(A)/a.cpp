#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int n, m, p, q;
    std::cin >> n >> m >> p >> q;

    if (n % p != 0) {
        std::cout << "YES\n";
    } else {
        if (q * n / p == m) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
    }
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


//AC

/*
卡得有点久
The sum of every p consecutive elements is equal to q:
a{i} + a{i+1} + … + a{i+p−1} = q, for all 1≤i≤n−p+1
要注意到这事实上给出了周期性
该序列周期为 p，且一个周期的和为q
形象地说
例如：
qwerty
 wertyu

w+e+r+t+y是为上下所共有的
q + (w+e+r+t+y) = (w+e+r+t+y) + u
当然 q = u，则6是周期

然后依n是否由若干个完整周期（又或是包含一个残缺周期）构成，讨论即可
以上
*/