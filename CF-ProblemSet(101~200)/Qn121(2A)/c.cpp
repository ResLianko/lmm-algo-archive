/*
We call a bitstring∗ perfect if it has the 【same】 number of 
101 and 010 subsequences†. 

Construct a perfect bitstring of length n where 
the number of 1 characters it contains is exactly k.

It can be proven that the construction is always possible. 
If there are multiple solutions, output any of them.

注意，子列不要求连续
*/

/*
太思维了，没想到，没敢想到。。。
一个平凡的正解是，直接输出 k 个 1 和剩下的 0
容易看到，cnt(101) = cnt(010) = 0
*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n, k;
    std::cin >> n >> k;

    for (int i = 1; i <= k; i++) {
        std::cout << 1;
        if ((i == k) && (n == k)) {
            std::cout << '\n';
        }
    }

    for (int i = 1; i <= (n - k); i++) {
        std::cout << 0;
        if (i == (n - k)) {
            std::cout << '\n';
        }
    }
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

//参考jiangly的代码，一个更简洁的写法是

//std::cout << std::string(n - k, '0') + std::string(k, '1') << "\n";

//注：

/*

std::cout << "123" << "456" << '\n';
//123456



//std::cout << "123" + "456" << "\n";        ------UB



std::cout << std::string("123") + std::string("456") << '\n';
//123456
//123456

*/

/*
另外，虽然std::string支持由字符重复构造，但却不（直接）支持由字符串重复构造
若要实现，应重复拼接、重复追加，或者干脆就循环输出（如果只要输出）
*/