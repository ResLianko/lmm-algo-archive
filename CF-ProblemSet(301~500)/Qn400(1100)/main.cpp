#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
参见题解
注意到 a b 的积恒相等，并熟知此时 a b 相差越大和越大，
讨论变量的奇偶性和被4整除性即可
*/

void solve() {
    ll a, b;
    std::cin >> a >> b;

    ll k;

    if (a % 2 == 0 && b % 2 == 0) {
        k = (b / 2);
    } else if (a % 2 == 0 && b % 2 == 1) {
        std::cout << -1 << '\n';
        return;
    } else if ((a % 2 == 1) && (b % 2 == 0) && (b % 4 != 0)) {
        std::cout << -1 << '\n';
        return;
    } else if ((a % 2 == 1) && (b % 4 == 0)) {
        k = b / 2;
    } else if (a % 2 == 1 && b % 2 == 1) {
        k = b;
    }

    std::cout << (a * k + b / k) << '\n';
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}