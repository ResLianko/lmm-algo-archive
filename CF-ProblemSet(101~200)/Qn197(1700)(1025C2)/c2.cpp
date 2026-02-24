#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
确实很巧妙

Hints: 
1.The first command is not "digit".
2.The first command is "mul".
3.
    Combining the "mul" and "digit" commands is powerful! 
    Consider a number that links these two commands.
4.
    Recall that well-known fact from high school: 
    a number is divisible by 9 if and only if the sum of its digits is divisible by 9.

Solutions.
    Apply "mul 9".
    Apply "digit" → x∈[9,18,27,36,45,54,63,72,81].
    Apply "digit" →  becomes exactly 9.
    Finally, apply "add n-9".
*/

void solve() {
    int n;
    std::cin >> n;
    int tp;

    std::cout << "mul 9" << std::endl;
    std::cin >> tp;

    std::cout << "digit" << std::endl;
    std::cin >> tp;

    std::cout << "digit" << std::endl;
    std::cin >> tp;

    std::cout << "add " << (n - 9) << std::endl;
    std::cin >> tp;

    std::cout << "!" << std::endl;
    std::cin >> tp;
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