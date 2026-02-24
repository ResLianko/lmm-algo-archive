#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;

/*
A hash function converts data into an output string with a fixed number of characters; 
therefore, it creates a "tag" for each data.

In this problem, inputs are always integers. 
It can be a bad thing if two different integers 𝑥,𝑦 (𝑥≠𝑦) are converted into the same string. 

These two integers are considered identical somehow from the hash function. 
It is called a hash collision(哈希冲突).

We consider the following hash function with parameter k:

H(x) = (x mod k) + (k mod x)

For each input pair (x, y) (x != y),
is there a hash function that results in a hash collision? 
If there is, output any such 𝑘; 
otherwise, output −1.
*/

void solve() {
    int x, y;
    std::cin >> x >> y;
    
    if (x != 1 && y != 1) {
        std::cout << 1 << '\n';
        return;
    }
    
    std::cout << -1 << '\n';
}

/*
熟知同余的一些性质，容易想到依 1 讨论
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