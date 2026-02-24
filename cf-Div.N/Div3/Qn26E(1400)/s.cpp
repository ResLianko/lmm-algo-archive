/*
Div3.E

Def. 前缀gcd与后缀gcd
Two arrays p and s of length n are given, 
where p is the prefix GCD∗ of some array a, 
and s is the suffix GCD of the same array a. 

In other words, if the array a existed, 
then for each 1≤i≤n, 
the following equalities would hold both:

    pi = gcd(a1,a2,…,ai)
    si = gcd(ai,ai+1,…,an).

Determine whether there exists such an array a 
for which the given arrays p and s can be obtained.



SOLUTION: 
要求确定这样的（具备题给的 p-array & s-array 的）数组 a 是否存在
【step1】------ Immediate divisibility checks.
很清楚，对于前缀gcd链，必有后项整除前项；而对于后缀gcd链，必有前项整除后项
再者，也很清楚：
    Both chains describe the GCD of the entire array 
        when they meet in the middle, 
            therefore pn must equal s1. 
（我们记这个全局 gcd 为 g ）
【step2】------ Factor g out.（可选）
下面从 p 和 s 的每一项中除掉 g ，之后就只考虑缩小之后的数组（最后乘回去即可）
【step3】What must hold at a single position i.
见代码（by guessing（？））

严格证明见cf官方题解（Tutorial）

*/

#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

    std::vector<int> p(n + 1), s(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> p[i];
    }
    for (int i = 1; i <= n; i++) {
        std::cin >> s[i];
    }

    if (n == 1) {
        if (p[1] == s[1]) {
            std::cout << "YES\n";
            return;
        } else {
            std::cout << "NO\n";
            return;
        }
    }

    if (p[n] != s[1]) {
        std::cout << "NO\n";
        return;
    }

    for (int i = 2; i <= n; i++) {
        if (p[i - 1] % p[i] != 0) {
            std::cout << "NO\n";
            return;   
        }
        if (s[i] % s[i - 1] != 0) {
            std::cout << "NO\n";
            return;   
        }
    }

    int g = p[n];//global gcd

    for (int i = 1; i < n; i++) {
        if (std::gcd(p[i], s[i + 1]) != g) {
            std::cout << "NO\n";
            return;   
        }
    }

    /*
    【】【】【】

    这里，check 1 ~ (n - 1) 的所有索引，服从：
        std::gcd(p[i], s[i + 1]) == g
    即
        gcd(p[i], s[i + 1]) == global_gcd

    【】【】【】
    */

    std::cout << "YES\n";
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