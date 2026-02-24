#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    ll l, r;
    std::cin >> l >> r;
    
    if (l == r) {
        std::cout << "-1\n";
        return;
    }
    
    if (l + 1 == r) {
        if (l == 1) {
            std::cout << "0\n";
            return;
        } else {
            std::cout << "-1\n";
            return;
        }
    }
    
    if (l + 2 == r) {
        if (l == 1) {
            std::cout << "1\n";
            return;
        } else {
            std::cout << "1\n";
            return;
        }
    }
    
    if ((r - l + 1) % 2 == 0) {
            std::cout << "0\n";
            return;
    }
    
    if ((r - l + 1) % 2 != 0) {
            std::cout << "1\n";
            return;
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int q = 1;
    std::cin >> q;

    while (q--) {
        solve();
    }
    
    return 0;
}

//ac

/*
小的，特殊的先特判，顺便看看有没有规律

关键在于注意到四元及以上的集合都可以奇数一组，偶数一组，符合题意且最优

一些需要注意到的points如下
    含有1，则gcd必为1
    含有互素二元组，gcd必为1
    连续奇数是互素的
    连续偶数的gcd是2
*/