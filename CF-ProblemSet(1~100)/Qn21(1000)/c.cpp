#include <bits/stdc++.h>

#define ll long long

void solve() {
    ll n, m, a;
    std::cin >> n >> m >> a;
    ll p, q;

    if (m % a == 0) {
        p = m / a;
    } else {
        p = m / a + 1;
    }

    if (n % a == 0) {
        q = n / a;
    } else {
        q = n / a + 1;
    }

    std::cout << (p * q) << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    solve();
    
    return 0;
}

// 15 年前的古老题目

/*
算法可作如下调整，以避免手动判断整除与否

    ll p = (n + a - 1) / a; // 等价于 std::ceil(n / a)

本质上是向上取整

其正确性可由another.cpp和aanother.cpp的判题结果简单验证
*/