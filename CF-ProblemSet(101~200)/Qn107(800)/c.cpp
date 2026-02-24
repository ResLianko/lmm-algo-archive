// 好难的 800

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
Hint:

By observing the example, 
we can see that there is no solution 
    when n is even.
*/

/*
2084A - Max and Mod

When n is odd, we can construct p = [n,1,2,…,n−1]. 
In this case:
    For i=2, max(p1,p2) = n and n mod 2 = 1.
    For i≥3, max(pi−1,pi) = i−1 and  【(i−1) mod i = i−1】.
                                     【私以为这个诡异的构造就是基于这个结论，这个point】
                                     【更一般地，对于 a < b，有 a % b == a】
It can be proven that there is no solution when n is even. 
Clearly, n cannot be placed at p1,p2, or pn. //前二者要求n模二余一，这是不可能的；后者要求n模n余n-1，这也是不可能的
If n is placed in position 3∼n−1, let x be the position of n, 
then we have max(p{x−1},p{x})=max(p{x},p{x+1})=n.

Thus, there must exist an even number 2≤i≤n such that max(pi−1,pi)=n//上面二者之一
and it must satisfy max(pi−1,pi) mod i = i−1. // n % i == (i - 1)
However, 【an even number modulo（取模） another even number can never yield an odd result】, 
leading to a contradiction.

Time complexity: O(n) per test case.
*/

void solve() {
    int n;
    std::cin >> n;

    if (n % 2 == 0) {
        std::cout << "-1\n";
    } else {
        std::cout << n << ' ';
        for (int i = 1; i < n; i++) {
            if (i == n - 1) {
                std::cout << i << '\n';
            } else {
                std::cout << i << ' ';
            }
        }
    }
}

/*
Remark:
题解控制格式用的写法给我看笑了
for (int i = 1; i < n; ++i) {
    cout << i << " \n"[i == n - 1];
}
其中，
    " \n"被视为字符串（并能数组式访问）
    后面的条件则隐式转换为 1 / 0
    于是
    " \n"[1] = '\n'
    " \n"[0] = ' '

*/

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

//quite difficult...